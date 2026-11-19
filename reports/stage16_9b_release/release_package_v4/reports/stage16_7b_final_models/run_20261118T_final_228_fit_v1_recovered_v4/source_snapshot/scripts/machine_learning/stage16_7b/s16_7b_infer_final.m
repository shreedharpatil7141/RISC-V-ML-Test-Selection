function result=s16_7b_infer_final(bundlePath,inputPath,outputPath)
% Predictor-only Stage 16.7B inference. No labels, traces, or actual costs accepted.
z=load(bundlePath,'bundle');if ~isfield(z,'bundle'),error('Stage16:InferenceBundle','Missing model bundle variable.');end
bundle=z.bundle;req=jsondecode(fileread(inputPath));
if string(req.schema_id)~="stage16.7b-predictor-input-v1"||string(req.protocol_sha256)~=string(bundle.protocol_sha256)
    error('Stage16:InferenceSchema','Predictor-only input schema/protocol mismatch.');end
assertNoOutcomeFields(req);
names=string(req.feature_names(:));if ~isequal(names,string(bundle.numeric_feature_names(:)))
    error('Stage16:InferenceFeatureOrder','Predictor feature names/order differ from frozen bundle schema.');end
candidates=req.candidates;if ~isstruct(candidates)||isempty(candidates),error('Stage16:InferenceCandidates','No predictor candidates supplied.');end
ids=string({candidates.logical_id})';configs=string({candidates.configuration})';
if numel(unique(ids))~=numel(ids)||any(ismissing(ids)|strlength(ids)==0)|| ...
        any(~ismember(configs,string(bundle.allowed_configurations(:))))
    error('Stage16:InferenceIdentity','Candidate identity/configuration contract is invalid.');end
for i=1:numel(candidates)
    if numel(candidates(i).feature_values)~=numel(names),error('Stage16:InferenceFeatureShape','Feature value width differs for %s.',ids(i));end
end
simulators=string(bundle.simulators(:));featureSets=string(bundle.feature_sets(:));binIDs=string(bundle.reachable_bins(:));pairs=bundle.policy_pairs;
pred=struct('simulator',{},'coverage_feature_set',{},'cost_feature_set',{},'logical_id',{},'coverage',{},'cycle',{});
for si=1:numel(simulators)
    for pi=1:numel(pairs)
        cf=string(pairs(pi).coverage_feature_set);kf=string(pairs(pi).cost_feature_set);
        ci=find(featureSets==cf,1);ki=find(featureSets==kf,1);if isempty(ci)||isempty(ki),error('Stage16:InferencePair','Unknown declared model pair.');end
        for i=1:numel(candidates)
            values=double(candidates(i).feature_values(:));if any(isinf(values)),error('Stage16:InferenceFeatureValue','Infinite static feature.');end
            cov=struct('bin_id',{},'applicable',{},'probability',{},'prediction_status',{},'reason',{}, ...
                'threshold',{},'probability_ambiguity',{},'ambiguity_status',{},'forest_disagreement_sd',{},'disagreement_status',{}, ...
                'training_observed_support',{},'training_positive_support',{},'training_negative_support',{});
            for bi=1:numel(binIDs)
                m=bundle.coverage_models{si,ci,bi};apply=ismember(configs(i),string(strsplit(string(m.applicable_configurations),"|")));
                p=NaN;spread=NaN;ambiguity=NaN;status="fit";reason="";spreadStatus="";ambStatus="";
                if ~apply
                    status="inapplicable";reason="configuration_not_applicable";spreadStatus="unavailable_inapplicable";ambStatus="unavailable_inapplicable";
                elseif isempty(m.model)
                    status="explicit_abstention_no_training_labels";reason="no_observed_applicable_training_labels";spreadStatus="unavailable_abstention";ambStatus="unavailable_abstention";
                else
                    status=string(m.model.status);
                    raw=selectFeatures(values,names,m.preprocessing.source_feature_names);
                    [X,unseen]=s16_4_preprocess_apply(m.preprocessing,raw,configs(i),string(bundle.allowed_configurations(:)));
                    [rawP,spread]=s16_4_predict_coverage(m.model,X);p=s16_4_apply_calibration(rawP,m.calibration);
                    if numel(p)~=1||~isfinite(p)||p<0||p>1,error('Stage16:InferenceProbability','Invalid final probability: %s/%s/%s',simulators(si),ids(i),binIDs(bi));end
                    context=struct('simulator',simulators(si),'outer_fold',0,'bin_id',binIDs(bi),'procedure',"final_inner_selected", ...
                        'logical_test_id',ids(i),'training_observed_support',m.training_support.observed_applicable, ...
                        'training_positive_support',m.training_support.positive,'training_negative_support',m.training_support.negative, ...
                        'expects_disagreement',string(m.model.kind)=="TreeBagger");
                    [p,spread,ambiguity,status,reason,spreadStatus,ambStatus]=s16_4_prediction_uncertainty(p,spread,status,true,context);
                    if any(unseen),reason=reason+";known_configuration_unseen_in_training";end
                end
                cov(end+1)=struct('bin_id',binIDs(bi),'applicable',logical(apply),'probability',p, ...
                    'prediction_status',status,'reason',reason,'threshold',m.threshold,'probability_ambiguity',ambiguity, ...
                    'ambiguity_status',ambStatus,'forest_disagreement_sd',spread,'disagreement_status',spreadStatus, ...
                    'training_observed_support',m.training_support.observed_applicable, ...
                    'training_positive_support',m.training_support.positive,'training_negative_support',m.training_support.negative); %#ok<AGROW>
            end
            cm=bundle.cycle_models{si,ki};cycle=struct('predicted_cycles',NaN,'lower',NaN,'upper',NaN, ...
                'prediction_status',"explicit_abstention_no_training_cycles",'interval_status',"unavailable_no_model");
            if ~isempty(cm.model)
                raw=selectFeatures(values,names,cm.preprocessing.source_feature_names);
                [X,unseen]=s16_4_preprocess_apply(cm.preprocessing,raw,configs(i),string(bundle.allowed_configurations(:)));
                cp=s16_4_predict_cycle(cm.model,X);if numel(cp)~=1||~isfinite(cp)||cp<=0,error('Stage16:InferenceCycle','Invalid predicted cycles: %s/%s',simulators(si),ids(i));end
                cycle.predicted_cycles=cp;cycle.prediction_status=string(cm.model.status);
                if isfinite(cm.interval.radius)
                    cycle.lower=max(realmin,cp-cm.interval.radius);cycle.upper=cp+cm.interval.radius;cycle.interval_status=cm.interval.status;
                else,cycle.interval_status=cm.interval.status;end
                if any(unseen),cycle.interval_status=cycle.interval_status+";known_configuration_unseen_in_training";end
            end
            pred(end+1)=struct('simulator',simulators(si),'coverage_feature_set',cf,'cost_feature_set',kf, ...
                'logical_id',ids(i),'coverage',cov,'cycle',cycle); %#ok<AGROW>
        end
    end
end
result=struct('schema_id',"stage16.7b-prediction-export-v1",'protocol_sha256',bundle.protocol_sha256, ...
    'bundle_sha256',s16_4_sha_file(bundlePath,false),'candidate_feature_input_sha256',s16_4_sha_file(inputPath,false), ...
    'status',"PREDICTOR_ONLY_INFERENCE_COMPLETE",'predictions',pred);
writeJsonAtomic(outputPath,jsonencode(result));
fprintf('STAGE16_7B_INFERENCE PASS candidates=%d views=%d bins=%d outcome_fields=0\n',numel(candidates),numel(simulators)*numel(pairs),numel(binIDs));
end

function x=selectFeatures(values,inputNames,modelNames)
[ok,loc]=ismember(string(modelNames(:)),string(inputNames(:)));if ~all(ok),error('Stage16:InferenceFeatureSchema','Input lacks a model feature.');end
x=values(loc)';
end
function assertNoOutcomeFields(x)
for f=string(fieldnames(x))'
    lowerName=lower(f);
    if any(contains(lowerName,["label","coverage","cost","cycle","trace","target","outcome","observed","iss","count","hit","reference","metric"]))
        error('Stage16:InferenceLeak','Predictor-only input contains forbidden outcome field: %s',f);
    end
end
if isfield(x,'candidates')
    for i=1:numel(x.candidates)
        for f=string(fieldnames(x.candidates(i)))'
            if any(contains(lower(f),["label","coverage","cost","cycle","trace","target","outcome","observed","iss","count","hit","reference","metric"]))
                error('Stage16:InferenceLeak','Candidate contains forbidden outcome field: %s',f);
            end
        end
    end
end
end
function writeJsonAtomic(path,text)
path=string(path);tmp=path+".tmp";fid=fopen(tmp,'w','n','UTF-8');if fid<0,error('Stage16:InferenceWrite','Cannot write inference export.');end
c=onCleanup(@()fclose(fid));fwrite(fid,char(text),'char');clear c;movefile(tmp,path,'f');
end
