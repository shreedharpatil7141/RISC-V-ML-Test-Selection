function outputPath=s16_7b_synthetic_e2e(root,outputDir)
% Deterministic synthetic only; contains no research or prospective outcomes.
root=string(root);outputDir=string(outputDir);if ~isfolder(outputDir),mkdir(outputDir);end
addpath(fullfile(root,'scripts','machine_learning','stage16_4'));
protocolPath=fullfile(root,'documentation','machine_learning','stage16','protocol_v1_5','protocol.json');
protocolHash=s16_4_sha_file(protocolPath,false);
raw=[-4,2;-3,1;-2,NaN;-1,3;1,2;2,NaN;3,1;4,3];cfg=["A";"A";"A";"B";"A";"B";"A";"B"];
ids="SYNTH_"+(1:8)';y=[0;0;0;0;1;1;1;1];
[prep,X]=s16_4_preprocess_fit(raw,cfg,["f1";"f2"],ids,["A";"B"]);
assert(isequal(string(prep.fit_logical_ids(:)),ids),'Preprocessing must record only the acquired synthetic fit rows.');
model=s16_4_fit_coverage("regularized_logistic",X,y,struct('lambda',.01),16101);
[p,spread]=s16_4_predict_coverage(model,X);assert(numel(unique(round(p,6)))>1,'Synthetic logistic fit must be nonconstant.');
% A permitted newly revealed label enters only a later fit and changes at
% least one later prediction. Future/unselected labels are absent from the
% earlier fit population by construction.
laterRaw=[raw;0,0];laterCfg=[cfg;"A"];laterIDs=[ids;"SYNTH_REVEALED"];
[prep2,X2]=s16_4_preprocess_fit(laterRaw,laterCfg,["f1";"f2"],laterIDs,["A";"B"]);
assert(isequal(string(prep2.fit_logical_ids(:)),laterIDs),'Later preprocessing population must add only the selected reveal.');
laterY=[y;1];model2=s16_4_fit_coverage("regularized_logistic",X2,laterY,struct('lambda',.01),16101);
[p2,~]=s16_4_predict_coverage(model2,X2);
[oldX,~]=s16_4_preprocess_apply(prep2,raw,cfg,["A";"B"]);[oldP,~]=s16_4_predict_coverage(model2,oldX);
assert(max(abs(oldP-p))>1e-5,'Revealed synthetic label did not affect later fit/prediction.');
% Calibration receives only the fixed synthetic validation fold.
rawVal=[-2.5,2;-1.5,1;-.5,3;.5,2;1.5,NaN;2.5,1;-3,3;3,2;-4,1;4,3;-.2,2;.2,3; ...
    -1.2,1;1.2,2;-2.2,3;2.2,1;-3.2,2;3.2,3;-0.8,1;.8,2];
valCfg=repmat(["A";"B"],10,1);valY=[0;0;0;1;1;1;0;1;0;1;0;1;0;1;0;1;0;1;0;1];
[Xval,~]=s16_4_preprocess_apply(prep,rawVal,valCfg,["A";"B"]);[rawPv,~]=s16_4_predict_coverage(model,Xval);
[cal,calStatus]=s16_4_fit_calibration(rawPv,valY);calPv=s16_4_apply_calibration(rawPv,cal);
assert(calStatus=="fit"&&all(isfinite(calPv))&&all(calPv>=0&calPv<=1));
% Exact production family names each fit/predict and serialize through MAT.
families=["smoothed_prevalence_constant","regularized_logistic","shallow_decision_tree","small_random_forest"];
familyModels=cell(numel(families),1);
for i=1:numel(families)
    params=struct();if families(i)=="regularized_logistic",params=struct('lambda',.01);end
    if families(i)=="shallow_decision_tree",params=struct('max_splits',4);end
    if families(i)=="small_random_forest",params=struct('min_leaf',3,'seed',16101);end
    familyModels{i}=s16_4_fit_coverage(families(i),X,y,params,16101);[fp,~]=s16_4_predict_coverage(familyModels{i},X);
    assert(numel(fp)==numel(y)&&all(isfinite(fp))&&all(fp>=0&fp<=1));
end
cycle=s16_4_fit_cycle("regularized_ridge",X,100+10*(1:numel(y))'+X(:,1),struct('lambda',.01),16101);
[cy,~]=s16_4_predict_cycle(cycle,X);assert(numel(unique(round(cy,6)))>1&&all(cy>0));
cycleFallback=s16_4_fit_cycle("regularized_ridge",X(1,:),123,struct('lambda',.01),16101);
assert(cycleFallback.status=="insufficient_support_median_fallback");
% Rare and no-support status fixtures, in addition to nonconstant families.
rare=s16_4_fit_coverage("regularized_logistic",X(1:3,:),zeros(3,1),struct('lambda',.01),16101);
assert(rare.status=="single_class_smoothed_fallback");
abstention=[]; %#ok<NASGU> no applicable observed rows is represented by explicit empty-model status below.

% Save/load predictor-only bundle and run the production inference function.
numericNames=["f1";"f2"];sets=["control";"enriched"];sims=["xsim";"verilator"];
pairs=[struct('coverage_feature_set',"control",'cost_feature_set',"control",'role',"primary"); ...
    struct('coverage_feature_set',"enriched",'cost_feature_set',"enriched",'role',"primary"); ...
    struct('coverage_feature_set',"control",'cost_feature_set',"enriched",'role',"diagnostic_only"); ...
    struct('coverage_feature_set',"enriched",'cost_feature_set',"control",'role',"diagnostic_only")];
cov=cell(2,2,3);cyc=cell(2,2);preps=cell(2,2);
for si=1:2
  for fi=1:2
    preps{si,fi}=prep;cyc{si,fi}=struct('model',cycle,'preprocessing',prep,'interval',struct('radius',2,'status',"synthetic_empirical_only"));
    cov{si,fi,1}=struct('model',model,'model_family',"regularized_logistic",'preprocessing',prep,'calibration',cal, ...
      'threshold',.5,'model_status',"selected_by_inner_validation_brier",'training_support',struct('observed_applicable',8,'positive',4,'negative',4), ...
      'applicable_configurations',"A|B");
    cov{si,fi,2}=cov{si,fi,1};cov{si,fi,2}.applicable_configurations="A";
    cov{si,fi,3}=cov{si,fi,1};cov{si,fi,3}.model=[];cov{si,fi,3}.model_status="explicit_abstention_no_training_labels";
  end
end
bundle=struct('schema_id',"stage16.7b-final-model-bundle-v1",'protocol_version',"1.5.0",'protocol_sha256',protocolHash, ...
    'simulators',sims,'feature_sets',sets,'numeric_feature_names',numericNames,'allowed_configurations',["A";"B"], ...
    'reachable_bins',["BIN1";"BIN2";"BIN3"],'coverage_models',{cov},'cycle_models',{cyc},'preprocessing',{preps},'policy_pairs',pairs);
bundlePath=fullfile(outputDir,'synthetic_bundle.mat');save(bundlePath,'bundle');clear bundle;z=load(bundlePath,'bundle');
candidates=repmat(struct('logical_id',"",'configuration',"",'feature_values',[]),3,1);
candidates(1)=struct('logical_id',"SYNTH_A1",'configuration',"A",'feature_values',[-2,2]);
candidates(2)=struct('logical_id',"SYNTH_B1",'configuration',"B",'feature_values',[2,1]);
candidates(3)=struct('logical_id',"SYNTH_A2",'configuration',"A",'feature_values',[NaN,3]);
request=struct('schema_id',"stage16.7b-predictor-input-v1",'protocol_sha256',protocolHash,'feature_names',numericNames,'candidates',candidates);
inputPath=fullfile(outputDir,'synthetic_predictor_input.json');writeJson(inputPath,jsonencode(request));
outputPath=fullfile(outputDir,'synthetic_prediction_export.json');s16_7b_infer_final(bundlePath,inputPath,outputPath);
finalBundlePath=fullfile(outputDir,'final_model_bundle.mat');copyfile(bundlePath,finalBundlePath);
bundle=z.bundle;bundleSha=s16_4_sha_file(finalBundlePath,false);
manifest=struct('schema_id',"stage16.7b-final-model-bundle-manifest-v1",'status',"FINAL_BUNDLE_ASSEMBLED_VALIDATION_REQUIRED", ...
    'protocol_version',"1.5.0",'protocol_sha256',protocolHash,'bundle_sha256',bundleSha,'bundle_path',"final_model_bundle.mat", ...
    'run_contract_sha256',"synthetic",'coverage_checkpoint_count',1108,'cycle_checkpoint_count',4, ...
    'feature_pairs',pairs,'final_evaluation_values_read',false,'fitting_repeated_during_finalization',false, ...
    'model_training_population',struct('unique_logical_identities',228));
writeJson(fullfile(outputDir,'final_model_bundle_manifest.json'),jsonencode(manifest));
s16_7b_validate_bundle(root,outputDir,inputPath);
bad=request;bad.feature_names=flipud(numericNames);badPath=fullfile(outputDir,'wrong_order_input.json');writeJson(badPath,jsonencode(bad));
try,s16_7b_infer_final(bundlePath,badPath,fullfile(outputDir,'wrong_order_output.json'));error('Stage16:SyntheticExpectedError','Wrong feature order was accepted.');
catch ex,assert(ex.identifier=="Stage16:InferenceFeatureOrder");end
bad=request;bad.candidates(2).logical_id=bad.candidates(1).logical_id;badPath=fullfile(outputDir,'duplicate_id_input.json');writeJson(badPath,jsonencode(bad));
try,s16_7b_infer_final(bundlePath,badPath,fullfile(outputDir,'duplicate_id_output.json'));error('Stage16:SyntheticExpectedError','Duplicate identities were accepted.');
catch ex,assert(ex.identifier=="Stage16:InferenceIdentity");end
bad=request;bad.expected_coverage=1;badPath=fullfile(outputDir,'outcome_field_input.json');writeJson(badPath,jsonencode(bad));
try,s16_7b_infer_final(bundlePath,badPath,fullfile(outputDir,'outcome_field_output.json'));error('Stage16:SyntheticExpectedError','Outcome field was accepted.');
catch ex,assert(ex.identifier=="Stage16:InferenceLeak");end
report=struct('nonconstant_training_predictions',numel(unique(round(p,6))),'new_label_max_prediction_change',max(abs(oldP-p)), ...
    'calibration_status',cal.status,'family_names',families,'family_count',numel(families), ...
    'cycle_nonconstant',true,'fit_population_count',numel(ids),'calibration_validation_count',numel(valY), ...
    'cycle_fallback_status',cycleFallback.status, ...
    'unacquired_labels_used_by_preprocessing_or_calibration',false,'wrong_feature_order_rejected',true, ...
    'duplicate_identity_rejected',true,'forbidden_outcome_field_rejected',true, ...
    'fitting_data_kind',"deterministic_synthetic_engineering_fixture",'outcomes_accessed',false);
writeJson(fullfile(outputDir,'synthetic_fit_report.json'),jsonencode(report));
fprintf('STAGE16_7B_SYNTHETIC_MATLAB PASS families=%d calibrated=%s nonconstant=1 label_effect=1 cycle_nonconstant=1\n',numel(families),cal.status);
end
function writeJson(path,text)
fid=fopen(path,'w','n','UTF-8');if fid<0,error('Stage16:SyntheticWrite','Cannot write %s',path);end
c=onCleanup(@()fclose(fid));fwrite(fid,char(text),'char');clear c;
end
