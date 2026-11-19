function model = s16_4_fit_coverage(family,X,y,params,seed)
% Frozen coverage families. Logistic uses custom L2 Newton fit (no unapproved toolbox API).
family=string(family);
allowed=["smoothed_prevalence_constant","regularized_logistic", ...
    "shallow_decision_tree","small_random_forest"];
if ~isscalar(family)||~ismember(family,allowed)
    error('Stage16:CoverageFamily','Unexpected coverage model family: %s',strjoin(family,','));
end
y=double(y(:)); X=double(X);
if size(X,1)~=numel(y)||isempty(y)||any(~ismember(y,[0 1]))||any(~isfinite(X),'all')
    error('Stage16:CoverageFitInput','Coverage fitting data must be finite and binary.');
end
if numel(unique(y))<2 && family~="smoothed_prevalence_constant"
    model=struct('family',string(family),'kind',"constant_fallback",'constant_probability',(sum(y)+1)/(numel(y)+2), ...
        'parameters',params,'seed',seed,'status',"single_class_smoothed_fallback"); return
end
switch string(family)
    case "smoothed_prevalence_constant"
        model=struct('family',"smoothed_prevalence_constant",'kind',"constant",'constant_probability',(sum(y)+1)/(numel(y)+2), ...
            'parameters',params,'seed',seed,'status',"laplace_smoothed_prevalence");
    case "regularized_logistic"
        beta=fitLogisticNewton(X,y,double(params.lambda));
        model=struct('family',"regularized_logistic",'kind',"custom_l2_logistic",'beta',beta, ...
            'parameters',params,'seed',seed,'status',"fit");
    case "shallow_decision_tree"
        rng(seed,'twister'); cls=categorical(y,[0 1],["negative" "positive"]);
        tree=fitctree(X,cls,'MaxNumSplits',double(params.max_splits));
        model=struct('family',"shallow_decision_tree",'kind',"fitctree",'object',tree, ...
            'parameters',params,'seed',seed,'status',"fit");
    case "small_random_forest"
        rng(seed,'twister'); cls=categorical(y,[0 1],["negative" "positive"]);
        forest=TreeBagger(10,X,cls,'Method','classification','MinLeafSize',double(params.min_leaf), ...
            'OOBPrediction','off','NumPredictorsToSample',max(1,round(sqrt(size(X,2)))));
        model=struct('family',"small_random_forest",'kind',"TreeBagger",'object',forest, ...
            'parameters',params,'seed',seed,'status',"fit");
    otherwise
        error('Stage16:CoverageFamily','Unexpected coverage model family: %s',family);
end
end

function beta=fitLogisticNewton(X,y,lambda)
A=[ones(size(X,1),1),X]; beta=zeros(size(A,2),1); penalty=diag([0;ones(size(X,2),1)]);
for iter=1:100
    eta=max(min(A*beta,30),-30); p=1./(1+exp(-eta)); w=max(p.*(1-p),1e-8);
    grad=A'*(p-y)+lambda*penalty*beta;
    H=A'*(A.*w)+lambda*penalty+eye(size(A,2))*1e-10;
    step=H\grad; next=beta-step;
    if any(~isfinite(next)), error('Stage16:LogisticNumerics','Regularized logistic Newton update became non-finite.'); end
    beta=next; if norm(step,inf)<1e-8, return; end
end
end
