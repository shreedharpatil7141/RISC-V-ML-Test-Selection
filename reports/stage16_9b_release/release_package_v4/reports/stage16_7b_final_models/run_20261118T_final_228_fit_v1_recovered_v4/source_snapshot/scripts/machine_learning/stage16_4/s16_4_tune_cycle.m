function result=s16_4_tune_cycle(Xfit,yfit,Xval,yval,fold)
% Per-simulator bounded cycle grid and deterministic MAE selection.
yfit=double(yfit(:)); yval=double(yval(:));
v=isfinite(yfit)&yfit>0; Xfit=Xfit(v,:); yfit=yfit(v);
v=isfinite(yval)&yval>0; Xval=Xval(v,:); yval=yval(v);
families=["median","regularized_ridge","shallow_regression_tree"];
if isempty(yfit)
    result=struct('family_models',[],'selected_model',[],'selected_family',"none",'selected_status',"explicit_abstention_no_training_cycles", ...
        'radius',NaN,'radius_status',"no_inner_residuals",'tuning_records',table()); return
end
specs={struct('family',families(1),'params',struct(),'seed',16101)};
for lam=[.001,.01,.1], specs{end+1}=struct('family',families(2),'params',struct('lambda',lam),'seed',16101); end %#ok<AGROW>
for splits=[4,8]
    for leaf=[5,10], specs{end+1}=struct('family',families(3),'params',struct('max_splits',splits,'min_leaf',leaf),'seed',16101); end %#ok<AGROW>
end
g=struct('family',{},'params',{},'seed',{},'model',{},'mae',{},'status',{},'valpred',{});
for i=1:numel(specs)
    s=specs{i}; model=[]; score=Inf; status="fit_failed"; pv=nan(size(yval));
    try
        model=s16_4_fit_cycle(s.family,Xfit,yfit,s.params,s.seed);
    catch ex
        if ~s16_4_is_recoverable_fit_error(ex), rethrow(ex); end
        status="fit_failed:"+string(ex.identifier);
    end
    if ~isempty(model)
        if ~isempty(yval), [pv,~]=s16_4_predict_cycle(model,Xval); score=mean(abs(pv-yval)); else, score=NaN; end
        status=model.status;
    end
    g(end+1)=struct('family',s.family,'params',s.params,'seed',s.seed,'model',model,'mae',score,'status',status,'valpred',pv); %#ok<AGROW>
end
familyModels=repmat(struct('family',"",'model',[],'params',struct(),'status',"fit_failed"),3,1);
selected=0;
for fi=1:3
    ix=find(string({g.family})==families(fi)&isfinite([g.mae]));
    if isempty(ix), continue; end
    [~,j]=min([g(ix).mae]); gi=ix(j); familyModels(fi)=struct('family',families(fi),'model',g(gi).model,'params',g(gi).params,'status',g(gi).status);
    if selected==0||g(gi).mae<g(selected).mae-1e-12, selected=gi; end
end
if selected==0
    selected=1; model=g(1).model; status="median_fallback_fit_failures";
else
    model=g(selected).model; status="selected_by_inner_validation_mae";
end
for fi=1:3
    if strlength(familyModels(fi).family)==0
        familyModels(fi)=struct('family',families(fi),'model',[],'params',struct(),'status',"explicit_abstention_no_inner_selection_evidence");
    end
end
if selected==1&&isempty(yval)
    familyModels(1)=struct('family',families(1),'model',g(1).model,'params',struct(),'status',"median_fallback_no_inner_validation_cycles");
    status="median_fallback_no_inner_validation_cycles";
end
if isempty(yval)
    radius=NaN; radiusStatus="no_inner_calibration_cycles";
else
    [pv,~]=s16_4_predict_cycle(model,Xval); [radius,radiusStatus]=s16_4_conformal_radius(abs(pv-yval),.90);
end
paramJSON=strings(numel(g),1);for j=1:numel(g),paramJSON(j)=string(jsonencode(g(j).params));end
records=table(string({g.family})',string({g.status})',[g.mae]',paramJSON,[g.seed]', ...
    'VariableNames',{'family','fit_status','inner_validation_mae','parameters_json','seed'});
result=struct('family_models',familyModels,'selected_model',model,'selected_family',g(selected).family, ...
    'selected_parameters',g(selected).params,'selected_status',status,'radius',radius, ...
    'radius_status',radiusStatus,'tuning_records',records);
end
