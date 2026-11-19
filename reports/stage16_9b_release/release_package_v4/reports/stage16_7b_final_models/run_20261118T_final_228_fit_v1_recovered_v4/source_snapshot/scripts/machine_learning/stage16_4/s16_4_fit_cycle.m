function model=s16_4_fit_cycle(family,X,y,params,seed)
family=string(family);
allowed=["median","regularized_ridge","shallow_regression_tree"];
if ~isscalar(family)||~ismember(family,allowed)
    error('Stage16:CycleFamily','Unexpected cycle model family: %s',strjoin(family,','));
end
X=double(X); y=double(y(:));
valid=isfinite(y)&y>0&all(isfinite(X),2); X=X(valid,:); y=y(valid);
if isempty(y), error('Stage16:CycleFitInput','No positive finite observed cycle targets in the fitting partition.'); end
floorValue=min(y);
switch string(family)
    case "median"
        model=struct('family',"median",'kind',"median",'value',median(y),'positive_floor',floorValue,'params',params,'seed',seed,'status',"fit");
    case "regularized_ridge"
        if numel(y)<2, model=s16_4_cycle_fallback(y,params,seed,"insufficient_support_median_fallback"); return; end
        A=[ones(size(X,1),1),X]; P=diag([0;ones(size(X,2),1)]); beta=(A'*A+double(params.lambda)*P+eye(size(A,2))*1e-10)\(A'*y);
        if any(~isfinite(beta)), error('Stage16:CycleNumerics','Regularized ridge fit returned non-finite coefficients.'); end
        model=struct('family',"regularized_ridge",'kind',"ridge",'beta',beta,'positive_floor',floorValue,'params',params,'seed',seed,'status',"fit");
    case "shallow_regression_tree"
        if numel(y)<double(params.min_leaf), model=s16_4_cycle_fallback(y,params,seed,"insufficient_support_median_fallback"); return; end
        rng(seed,'twister'); tree=fitrtree(X,y,'MaxNumSplits',double(params.max_splits),'MinLeafSize',double(params.min_leaf));
        model=struct('family',"shallow_regression_tree",'kind',"fitrtree",'object',tree,'positive_floor',floorValue,'params',params,'seed',seed,'status',"fit");
    otherwise
        error('Stage16:CycleFamily','Unexpected cycle model family: %s',family);
end
end

function model=s16_4_cycle_fallback(y,params,seed,status)
model=struct('family',"regularized_ridge",'kind',"median",'value',median(y),'positive_floor',min(y),'params',params,'seed',seed,'status',status);
end
