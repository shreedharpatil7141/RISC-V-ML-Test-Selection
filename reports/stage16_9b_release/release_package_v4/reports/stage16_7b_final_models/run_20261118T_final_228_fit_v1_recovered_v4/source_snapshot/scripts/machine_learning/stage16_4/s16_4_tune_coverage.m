function result=s16_4_tune_coverage(Xfit,yfit,Xval,yval,fold,binIndex,fallbackY,context)
% Enumerate only protocol-frozen candidates; order is the required tie order.
tuneClock=tic; candidateFitSeconds=0; candidatePredictionSeconds=0; calibrationSeconds=0; thresholdSeconds=0;
if nargin<7, fallbackY=yfit; end
if nargin<8, context=struct(); end
validateFitInputs(Xfit,yfit,Xval,yval,fallbackY,context,fold,binIndex);
fallbackY=double(fallbackY(:));
families=["smoothed_prevalence_constant","regularized_logistic","shallow_decision_tree","small_random_forest"];
params={struct(),struct('lambda',.001),struct('max_splits',4),struct('min_leaf',3,'seed',16101)};
grid=struct('family',{},'parameters',{},'seed',{},'validation_brier',{},'fit_status',{},'model',{},'validation_probability',{});
if numel(fallbackY)<10||numel(yfit)<2||isempty(yval)||numel(unique(yval))<2
    if isempty(fallbackY)
        base=[]; chosen="none"; status="explicit_abstention_no_training_labels";
    else
        base=s16_4_fit_coverage(families(1),zeros(numel(fallbackY),size(Xfit,2)),fallbackY,struct(),16101);
        chosen="smoothed_prevalence_constant"; status="insufficient_support_prevalence_fallback";
    end
    fm=repmat(struct('family',"",'model',base,'parameters',struct(),'calibration',identityCalibration(status), ...
        'threshold',.5,'status',status),4,1);
    for i=1:4, fm(i).family=families(i); end
    result=struct('family_models',fm,'selected_model',base,'selected_family',chosen, ...
        'selected_parameters',struct(),'selected_calibration',identityCalibration("insufficient_support"), ...
        'selected_threshold',.5,'selected_status',status, ...
        'tuning_records',table(families',repmat("skipped_insufficient_support",4,1),nan(4,1),repmat("{}",4,1),zeros(4,1), ...
            'VariableNames',{'family','fit_status','validation_brier','parameters_json','seed'}));
    result.timing=struct('total_seconds',toc(tuneClock),'candidate_fit_seconds',0, ...
        'candidate_prediction_seconds',0,'calibration_seconds',0,'threshold_seconds',0);
    return
end
specs={};
specs{end+1}=struct('family',families(1),'params',struct(),'seed',16101);
for lam=[.001,.01,.1], specs{end+1}=struct('family',families(2),'params',struct('lambda',lam),'seed',16101); end
for split=[4,8], specs{end+1}=struct('family',families(3),'params',struct('max_splits',split),'seed',16101); end
for leaf=[3,5]
    for seed=[16101,16102,16103], specs{end+1}=struct('family',families(4),'params',struct('min_leaf',leaf,'seed',seed),'seed',seed); end
end
for i=1:numel(specs)
    s=specs{i}; model=[]; pv=nan(size(yval)); brier=Inf; status="fit_failed";
    fitClock=tic;
    try
        model=s16_4_fit_coverage(s.family,Xfit,yfit,s.params,s.seed);
    catch ex
        candidateFitSeconds=candidateFitSeconds+toc(fitClock);
        if ~s16_4_is_recoverable_fit_error(ex), rethrow(ex); end
        status="fit_failed:"+string(ex.identifier);
    end
    if ~isempty(model)
        candidateFitSeconds=candidateFitSeconds+toc(fitClock);
        predictionClock=tic;
        pv=s16_4_predict_coverage(model,Xval);
        candidatePredictionSeconds=candidatePredictionSeconds+toc(predictionClock);
        brier=mean((pv-yval).^2); status=model.status;
    end
    grid(end+1)=struct('family',s.family,'parameters',s.params,'seed',s.seed,'validation_brier',brier, ...
        'fit_status',status,'model',model,'validation_probability',pv); %#ok<AGROW>
end
familyModels=repmat(struct('family',"",'model',[],'parameters',struct(),'calibration',identityCalibration("not_calibrated"), ...
    'threshold',.5,'status',"fit_failed"),4,1);
chosenGlobal=0;
for fi=1:4
    ix=find(string({grid.family})==families(fi)&isfinite([grid.validation_brier]));
    if isempty(ix)
        familyModels(fi).family=families(fi); familyModels(fi).parameters=struct();
        if isempty(fallbackY)
            familyModels(fi).model=[]; familyModels(fi).status="explicit_abstention_family_fit_failed_no_training_labels";
        else
            familyModels(fi).model=s16_4_fit_coverage(families(1),zeros(numel(fallbackY),size(Xfit,2)),fallbackY,struct(),16101);
            familyModels(fi).status="family_candidate_fit_failed_train_prevalence_fallback";
        end
        familyModels(fi).calibration=identityCalibration("not_calibrated_fit_failures"); familyModels(fi).threshold=.5;
        continue
    end
    [~,j]=min([grid(ix).validation_brier]); gi=ix(j); chosenGlobal=selectTie(chosenGlobal,gi,grid);
    familyModels(fi).family=families(fi); familyModels(fi).model=grid(gi).model; familyModels(fi).parameters=grid(gi).parameters; familyModels(fi).status=grid(gi).fit_status;
    calibrationClock=tic; familyModels(fi).calibration=calibrationFor(grid(gi),yval);
    calibrationSeconds=calibrationSeconds+toc(calibrationClock);
    pv=s16_4_apply_calibration(grid(gi).validation_probability,familyModels(fi).calibration);
    if numel(yval)>=10&&sum(yval==1)>=5&&sum(yval==0)>=5
        thresholdClock=tic;
        [familyModels(fi).threshold,~]=s16_4_threshold(yval,pv);
        thresholdSeconds=thresholdSeconds+toc(thresholdClock);
    else
        familyModels(fi).calibration=identityCalibration("not_calibrated_insufficient_class_support");
    end
end
if chosenGlobal==0
    if isempty(fallbackY)
        base=[]; chosen=struct('family',"none",'model',[],'calibration',identityCalibration("not_calibrated_no_training_labels"),'threshold',.5);
        status="explicit_abstention_all_candidate_fits_failed_no_training_labels";
    else
        base=s16_4_fit_coverage(families(1),zeros(numel(fallbackY),size(Xfit,2)),fallbackY,struct(),16101);
        chosen=struct('family',families(1),'model',base,'calibration',identityCalibration("not_calibrated_fit_failures"),'threshold',.5);
        status="all_candidate_fits_failed_train_prevalence_fallback";
    end
    for fi=1:4
        familyModels(fi).family=families(fi); familyModels(fi).model=base; familyModels(fi).parameters=struct();
        familyModels(fi).calibration=identityCalibration("not_calibrated_fit_failures"); familyModels(fi).threshold=.5; familyModels(fi).status=status;
    end
else
    calibrationClock=tic; chosenCalibration=calibrationFor(grid(chosenGlobal),yval);
    calibrationSeconds=calibrationSeconds+toc(calibrationClock);
    chosen=struct('family',grid(chosenGlobal).family,'model',grid(chosenGlobal).model, ...
        'calibration',chosenCalibration,'threshold',.5);
    pv=s16_4_apply_calibration(grid(chosenGlobal).validation_probability,chosen.calibration);
    if numel(yval)>=10&&sum(yval==1)>=5&&sum(yval==0)>=5
        thresholdClock=tic;
        [chosen.threshold,~]=s16_4_threshold(yval,pv);
        thresholdSeconds=thresholdSeconds+toc(thresholdClock);
    else
        chosen.calibration=identityCalibration("not_calibrated_insufficient_class_support");
    end
    status="selected_by_inner_validation_brier";
end

paramJSON=strings(numel(grid),1); for j=1:numel(grid), paramJSON(j)=string(jsonencode(grid(j).parameters)); end
rec=table(string({grid.family})',string({grid.fit_status})',[grid.validation_brier]',paramJSON,[grid.seed]', ...
    'VariableNames',{'family','fit_status','validation_brier','parameters_json','seed'});
result=struct('family_models',familyModels,'selected_model',chosen.model,'selected_family',chosen.family, ...
    'selected_parameters',gridParams(grid,chosenGlobal),'selected_calibration',chosen.calibration, ...
    'selected_threshold',chosen.threshold,'selected_status',status,'tuning_records',rec);
result.timing=struct('total_seconds',toc(tuneClock),'candidate_fit_seconds',candidateFitSeconds, ...
    'candidate_prediction_seconds',candidatePredictionSeconds,'calibration_seconds',calibrationSeconds, ...
    'threshold_seconds',thresholdSeconds);
end

function validateFitInputs(Xfit,yfit,Xval,yval,fallbackY,context,fold,binIndex)
yfit=double(yfit(:)); yval=double(yval(:)); fallbackY=double(fallbackY(:)); %#ok<NASGU>
issues=strings(0,1); fitBad=find(~isfinite(Xfit)); valBad=find(~isfinite(Xval));
if size(Xfit,1)~=numel(yfit), issues(end+1)="inner-fit X/y row counts differ"; end
if size(Xval,1)~=numel(yval), issues(end+1)="inner-validation X/y row counts differ"; end
if size(Xfit,2)~=size(Xval,2), issues(end+1)="inner-fit/validation predictor widths differ"; end
if ~isempty(fitBad), issues(end+1)="inner-fit predictors contain nonfinite values"; end
if ~isempty(valBad), issues(end+1)="inner-validation predictors contain nonfinite values"; end
if any(~isfinite(yfit)|~ismember(yfit,[0 1])), issues(end+1)="inner-fit labels are not finite binary values"; end
if any(~isfinite(yval)|~ismember(yval,[0 1])), issues(end+1)="inner-validation labels are not finite binary values"; end
if any(~isfinite(fallbackY)|~ismember(fallbackY,[0 1])), issues(end+1)="fallback labels are not finite binary values"; end
if isfield(context,'fallback_ids')&&isfield(context,'outer_train_ids')&& ...
        any(~ismember(string(context.fallback_ids),string(context.outer_train_ids)))
    issues(end+1)="fallback includes an identity outside outer-training rows";
end
if isfield(context,'fallback_ids')&&isfield(context,'outer_test_ids')&& ...
        any(ismember(string(context.fallback_ids),string(context.outer_test_ids)))
    issues(end+1)="fallback includes outer-test identities";
end
if isempty(issues), return; end
finiteUnique=unique(yfit(isfinite(yfit))); stateCounts="unavailable";
if isfield(context,'fit_states')
    st=string(context.fit_states); labels=["observed_hit","observed_zero","unavailable","inapplicable","unsupported"]; counts=zeros(size(labels));
    for q=1:numel(labels), counts(q)=sum(st==labels(q)); end
    stateCounts=strjoin(labels+"="+string(counts),", ");
end
maskCount="n/a"; applicability="n/a";
if isfield(context,'fit_applicable')&&isfield(context,'fit_available')
    a=double(context.fit_applicable(:)); v=double(context.fit_available(:));
    maskCount=sprintf('applicable_and_available=%d/%d observed_binary=%d',sum(a==1&v==1),numel(a),numel(yfit));
end
if isfield(context,'bin_applicable_configurations')&&isfield(context,'fit_configurations')
    allowed=string(strsplit(string(context.bin_applicable_configurations),"|")); cfg=string(context.fit_configurations(:));
    applicability=sprintf('allowed={%s}; fit_cfg_applicable=%d/%d',strjoin(allowed,','),sum(ismember(cfg,allowed)),numel(cfg));
end
locationText="none"; bad=[fitBad(:);valBad(:)];
if ~isempty(bad)
    [rr,cc]=ind2sub(size(Xfit),fitBad); loc="fit("+rr+","+cc+")";
    if ~isempty(valBad), [vr,vc]=ind2sub(size(Xval),valBad); loc=[loc;"validation("+vr+","+vc+")"]; end
    locationText=strjoin(loc(1:min(numel(loc),20)),",");
end
sim="unknown"; bin="unknown"; outerFold=fold; design="";
if isfield(context,'simulator'), sim=string(context.simulator); end
if isfield(context,'bin_id'), bin=string(context.bin_id); end
if isfield(context,'outer_fold'), outerFold=double(context.outer_fold); end
if isfield(context,'design_columns'), design=strjoin(string(context.design_columns),","); end
fitIDCount="n/a"; valIDCount="n/a";
if isfield(context,'fit_observed_ids'), fitIDCount=string(numel(context.fit_observed_ids)); end
if isfield(context,'validation_observed_ids'), valIDCount=string(numel(context.validation_observed_ids)); end
message=sprintf('coverage fit input failure: simulator=%s outer_fold=%d bin_id=%s; Xfit=%dx%d yfit=%d observed_fit_IDs=%s; Xval=%dx%d yval=%d observed_val_IDs=%s; state_counts={%s}; unique_finite_yfit={%s}; fit_empty=%d fit_single_class=%d; %s; config_applicability={%s}; nonfinite_predictor_locations={%s}; design_columns={%s}; issue={%s}', ...
    sim,outerFold,bin,size(Xfit,1),size(Xfit,2),numel(yfit),fitIDCount,size(Xval,1),size(Xval,2),numel(yval),valIDCount,stateCounts, ...
    strjoin(string(finiteUnique),','),isempty(yfit),numel(finiteUnique)==1,maskCount,applicability,locationText,design,strjoin(issues,'; '));
error('Stage16:CoverageFitInput','%s',message);
end

function gi=selectTie(current,candidate,grid)
if current==0||grid(candidate).validation_brier<grid(current).validation_brier-1e-12
    gi=candidate;
else, gi=current; end
end
function c=calibrationFor(g,y)
if g.family=="smoothed_prevalence_constant"||isempty(g.validation_probability)
    c=identityCalibration("not_calibrated_constant_baseline");
else
    [c,~]=s16_4_fit_calibration(g.validation_probability,y);
end
end
function c=identityCalibration(status)
c=struct('method',"identity",'intercept',0,'slope',1,'status',string(status));
end
function p=gridParams(g,i)
if i==0,p=struct();else,p=g(i).parameters;end
end
function f=emptyFamilyResults()
f=struct('family',{},'model',{},'parameters',{},'calibration',{},'threshold',{},'status',{});
end
