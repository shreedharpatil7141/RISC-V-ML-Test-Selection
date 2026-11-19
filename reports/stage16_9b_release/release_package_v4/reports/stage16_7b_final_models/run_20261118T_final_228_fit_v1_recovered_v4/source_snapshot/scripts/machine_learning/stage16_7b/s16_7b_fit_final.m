function outputDir=s16_7b_fit_final(root,outputDir,developmentInputPath,resume)
% Checkpointed final fitting over only 196 train + 32 authorized development rows.
root=string(root); outputDir=string(outputDir); developmentInputPath=string(developmentInputPath);
if nargin<4,resume=false;end
contractPath=fullfile(outputDir,'run_contract.json');
if ~isfile(contractPath),error('Stage16:FinalContract','Missing Stage 16.7B run contract.');end
contract=jsondecode(fileread(contractPath));
if string(contract.schema_id)~="stage16.7b-final-fit-run-contract-v1"||string(contract.mode)~="production_final_fit"|| ...
        string(contract.protocol_sha256)~=s16_4_sha_file(fullfile(root,'documentation','machine_learning','stage16','protocol_v1_5','protocol.json'),false)
    error('Stage16:FinalContract','Final-fit run contract/protocol mismatch.');
end
if s16_4_sha_file(developmentInputPath,false)~=string(contract.prepared_training_input_sha256)
    error('Stage16:FinalInputHash','Prepared authorized development training input changed.');
end
verifyEntries(root,contract.source_hashes,'source'); verifyEntries(root,contract.input_hashes,'input');
protocol=jsondecode(fileread(fullfile(root,'documentation','machine_learning','stage16','protocol_v1_5','protocol.json')));
if string(protocol.stage16_7b_final_freeze.status)~="FROZEN_BEFORE_PRODUCTION_FINAL_FITTING"
    error('Stage16:FinalProtocol','Final fitting protocol is not frozen.');
end
dev=jsondecode(fileread(developmentInputPath));
if string(dev.schema_id)~="stage16.7b-authorized-final-training-input-v1"|| ...
        string(dev.protocol_sha256)~=string(contract.protocol_sha256)||numel(dev.development_rows)~=32|| ...
        numel(dev.historical_training_ids)~=196||numel(dev.identity_lineage)~=228||numel(dev.coverage_dictionary)~=316|| ...
        logical(dev.final_evaluation_values_read)||logical(dev.historical_validation_test_values_read)||logical(dev.pilots_included)
    error('Stage16:FinalPopulation','Prepared final-fit populations or access flags violate v1.5.0.');
end
allIDs=[string(dev.historical_training_ids(:));string({dev.development_rows.logical_id})'];
if numel(unique(allIDs))~=228,error('Stage16:FinalIdentities','Expected 228 unique authorized training identities.');end
lineageIDs=string({dev.identity_lineage.logical_id})';lineageGroups=string({dev.identity_lineage.group_id})';
if ~isequal(lineageIDs,allIDs)||numel(unique(lineageGroups))~=77
    error('Stage16:FinalGroups','Identity lineage or frozen transitive component count mismatch.');
end
dictIDs=string({dev.coverage_dictionary.bin_id})';dictReach=string({dev.coverage_dictionary.reachability})';
reachable=dictIDs(dictReach=="reachable");
if numel(reachable)~=277||numel(unique(reachable))~=277,error('Stage16:FinalDictionary','Expected exactly 277 reachable coverage targets.');end
mkdirIfMissing(fullfile(outputDir,'checkpoints'));
timings=struct('input_loading_seconds',0,'preprocessing_seconds',0,'tuning_seconds',0,'fitting_seconds',0, ...
    'prediction_seconds',0,'calibration_seconds',0,'serialization_seconds',0,'hashing_seconds',0);
for sim=["xsim","verilator"]
    for featureSet=["frozen_original","enriched_v1_4"]
        fprintf('STAGE16_7B_PROGRESS simulator=%s feature=%s phase=load\n',sim,featureSet); t=tic;
        b=s16_7a_load_training(root,featureSet); timings.input_loading_seconds=timings.input_loading_seconds+toc(t);
        [raw,cfg,featureNames,groups]=assembleView(b,dev,allIDs,lineageIDs,lineageGroups);
        [fitMask,valMask]=s16_4_inner_groups(groups,1);
        t=tic;[prepInner,XinnerFit]=s16_4_preprocess_fit(raw(fitMask,:),cfg(fitMask),featureNames,allIDs(fitMask),b.allowed_configurations);
        [XinnerVal,unseenInner]=s16_4_preprocess_apply(prepInner,raw(valMask,:),cfg(valMask),b.allowed_configurations);
        if any(unseenInner),error('Stage16:FinalConfiguration','Inner validation has an unseen configuration.');end
        [prepFull,Xfull]=s16_4_preprocess_fit(raw,cfg,featureNames,allIDs,b.allowed_configurations);
        timings.preprocessing_seconds=timings.preprocessing_seconds+toc(t);
        prepBlock=struct('schema_id',"stage16.7b-preprocessing-block-v1",'simulator',sim,'feature_set',featureSet, ...
            'source_feature_names',featureNames,'inner_preprocessing',prepInner,'final_preprocessing',prepFull, ...
            'fit_ids',allIDs(fitMask),'validation_ids',allIDs(valMask),'fit_group_ids',groups(fitMask), ...
            'validation_group_ids',groups(valMask),'all_fit_ids',allIDs,'all_fit_group_ids',groups);
        prepPath=fullfile(outputDir,'checkpoints','preprocessing',sim,featureSet,'preprocessing.mat');
prepTask='preprocessing|'+sim+'|'+featureSet;
[storedPrep,prepLoaded]=loadVerifiedBlock(prepPath,replace(prepPath,".mat",".checkpoint.json"),outputDir,contract,prepTask);
if prepLoaded
    if ~isequaln(prepBlock,storedPrep)||string(storedPrep.schema_id)~="stage16.7b-preprocessing-block-v1"
        error('Stage16:PreprocessingResumeMismatch','Saved preprocessing differs from deterministic contract reconstruction: %s/%s',sim,featureSet);end
    prepBlock=storedPrep;
else
    [serSec,hashSec]=saveAtomicBlock(prepPath,prepBlock,outputDir,contract,prepTask);
    timings.serialization_seconds=timings.serialization_seconds+serSec;timings.hashing_seconds=timings.hashing_seconds+hashSec;
end
        L=b.labels; C=b.costs;
        devY=loadDevelopmentLabels(dev,sim,reachable);
        for bi=1:numel(reachable)
            bin=reachable(bi); cp=fullfile(outputDir,'checkpoints','coverage',sim,featureSet,char(matlab.lang.makeValidName(bin)));
            blockPath=cp+".mat"; markerPath=cp+".checkpoint.json";
            [block,loaded]=loadVerifiedBlock(blockPath,markerPath,outputDir,contract,"coverage|"+sim+"|"+featureSet+"|"+bin);
            if ~loaded
                t=tic; block=fitCoverageBlock(b,dev,devY,sim,bin,allIDs,groups,cfg,raw,fitMask,valMask, ...
                    XinnerFit,XinnerVal,Xfull,prepFull,featureNames,reachable);
                timings.tuning_seconds=timings.tuning_seconds+block.timing.tuning_seconds;
                timings.fitting_seconds=timings.fitting_seconds+block.timing.fitting_seconds;
                timings.prediction_seconds=timings.prediction_seconds+block.timing.prediction_seconds;
                timings.calibration_seconds=timings.calibration_seconds+block.timing.calibration_seconds;
                block.timing.total_block_seconds=toc(t);[serSec,hashSec]=saveAtomicBlock(blockPath,block,outputDir,contract,"coverage|"+sim+"|"+featureSet+"|"+bin);
                timings.serialization_seconds=timings.serialization_seconds+serSec;timings.hashing_seconds=timings.hashing_seconds+hashSec;
            end
            if bi==1||mod(bi,25)==0||bi==numel(reachable)
                fprintf('STAGE16_7B_PROGRESS simulator=%s feature=%s coverage_bin=%d/%d resume=%d\n',sim,featureSet,bi,numel(reachable),loaded);
            end
        end
        cycleBase=fullfile(outputDir,'checkpoints','cycle',sim,featureSet,'cycle');
        [cycle,cycleLoaded]=loadVerifiedBlock(cycleBase+".mat",cycleBase+".checkpoint.json",outputDir,contract,"cycle|"+sim+"|"+featureSet);
        if ~cycleLoaded
            t=tic;cycle=fitCycleBlock(b,dev,sim,allIDs,groups,cfg,raw,fitMask,valMask, ...
                XinnerFit,XinnerVal,Xfull,featureNames,b.allowed_configurations);
            timings.tuning_seconds=timings.tuning_seconds+cycle.timing.tuning_seconds;
            timings.fitting_seconds=timings.fitting_seconds+cycle.timing.fitting_seconds;
            timings.prediction_seconds=timings.prediction_seconds+cycle.timing.prediction_seconds;
            timings.calibration_seconds=timings.calibration_seconds+cycle.timing.calibration_seconds;
            cycle.timing.total_block_seconds=toc(t);
            [serSec,hashSec]=saveAtomicBlock(cycleBase+".mat",cycle,outputDir,contract,"cycle|"+sim+"|"+featureSet);
            timings.serialization_seconds=timings.serialization_seconds+serSec;timings.hashing_seconds=timings.hashing_seconds+hashSec;
        end
        fprintf('STAGE16_7B_PROGRESS simulator=%s feature=%s phase=complete\n',sim,featureSet);
    end
end
timingPath=fullfile(outputDir,'fit_timings.json');
writeJsonAtomic(timingPath,timings);
s16_7b_finalize(root,outputDir,developmentInputPath);
% Validate the saved bundle end-to-end on predictor-only authorized training
% identities. No target field is serialized into this inference input.
validationCandidates=repmat(struct('logical_id',"",'configuration',"",'feature_values',[]),numel(allIDs),1);
for i=1:numel(allIDs)
    validationCandidates(i)=struct('logical_id',allIDs(i),'configuration',cfg(i),'feature_values',raw(i,:));
end
validationInput=struct('schema_id',"stage16.7b-predictor-input-v1",'protocol_sha256',contract.protocol_sha256, ...
    'feature_names',featureNames,'candidates',validationCandidates);
validationInputPath=fullfile(outputDir,'bundle_validation_input.json');writeJsonAtomic(validationInputPath,jsonencode(validationInput));
s16_7b_validate_bundle(root,outputDir,validationInputPath);
outputDir=string(outputDir);
end

function [raw,cfg,names,groups]=assembleView(b,dev,allIDs,lineageIDs,lineageGroups)
names=string(b.feature_names(:)); rawHist=double(b.raw_features); cfgHist=string(b.configuration(:));
devRows=dev.development_rows; devIDs=string({devRows.logical_id})';
if ~isequal(string(b.logical_ids(:)),string(dev.historical_training_ids(:)))||numel(devRows)~=32
    error('Stage16:FinalJoin','Historical/development feature rows are not exact authorized identities.');
end
rawDev=nan(numel(devRows),numel(names));cfgDev=strings(numel(devRows),1);
for i=1:numel(devRows)
    cfgDev(i)=string(devRows(i).configuration);f=devRows(i).features;
    for j=1:numel(names)
        v=f.(char(names(j)));
        if isempty(v),rawDev(i,j)=NaN;
        elseif isnumeric(v)&&isscalar(v)&&isfinite(v),rawDev(i,j)=double(v);
        else,error('Stage16:FinalFeatureType','Development predictor has invalid type/value: %s/%s',devIDs(i),names(j));end
    end
end
raw=[rawHist;rawDev];cfg=[cfgHist;cfgDev];
[ok,loc]=ismember(allIDs,lineageIDs);if ~all(ok),error('Stage16:FinalLineage','Authorized identity lacks transitive group.');end
groups=lineageGroups(loc);
if size(raw,1)~=228||size(raw,2)~=numel(names)||numel(cfg)~=228||numel(unique(allIDs))~=228
    error('Stage16:FinalJoin','Final authorized feature/configuration matrix is misaligned.');end
end

function labels=loadDevelopmentLabels(dev,sim,bins)
labels=struct();rows=dev.development_rows;
for i=1:numel(rows)
    id=string(rows(i).logical_id); sr=rows(i).simulators.(char(sim)); cov=sr.coverage;
    if numel(cov)~=316,error('Stage16:FinalDevLabels','Development observation lacks complete 316-bin state rows.');end
    ids=string({cov.bin_id})';if numel(unique(ids))~=316,error('Stage16:FinalDevLabels','Duplicate development coverage bin.');end
    labels.(matlab.lang.makeValidName(id))=struct('logical_id',id,'coverage',cov,'observed_cycles',double(sr.observed_cycles));
end
end

function block=fitCoverageBlock(b,dev,devLabels,sim,bin,allIDs,groups,cfg,raw,fitMask,valMask,XfitAll,XvalAll,Xfull,prepFull,featureNames,reachable)
L=b.labels;ix=string(L.simulator)==sim&string(L.bin_id)==bin;
labIDs=string(L.test_id(ix));states=string(L.state(ix));vals=str2double(string(L.value(ix)));
if numel(unique(labIDs))~=196||any(~ismember(labIDs,string(b.logical_ids))),error('Stage16:FinalCoverageLabels','Historical train labels are incomplete/duplicated/out of role.');end
y=nan(228,1);state=strings(228,1);app=false(228,1);available=false(228,1);
[ok,hLoc]=ismember(labIDs,allIDs);if ~all(ok),error('Stage16:FinalCoverageJoin','Historical label identity is outside final train rows.');end
y(hLoc)=vals;state(hLoc)=states;app(hLoc)=str2double(string(L.applicable(ix)))==1;available(hLoc)=str2double(string(L.available(ix)))==1;
for i=1:numel(dev.development_rows)
    id=string(dev.development_rows(i).logical_id);d=devLabels.(matlab.lang.makeValidName(id));c=d.coverage;
    k=find(string({c.bin_id})==bin,1);if isempty(k),error('Stage16:FinalCoverageJoin','Development bin key missing.');end
    loc=196+i;state(loc)=string(c(k).state);app(loc)=state(loc)~="inapplicable"&&state(loc)~="unsupported";
    available(loc)=~ismember(state(loc),["unavailable","inapplicable","unsupported"]);
    v=c(k).value;if ~isempty(v),y(loc)=double(v);end
end
observed=ismember(state,["observed_hit","observed_zero"]);
if any(observed&(~app|~available|~ismember(y,[0 1])))||any(state=="observed_hit"&y~=1)||any(state=="observed_zero"&y~=0)
    error('Stage16:FinalCoverageState','Coverage applicability/availability/value status is inconsistent.');end
if any(~ismember(state,["observed_hit","observed_zero","unavailable","inapplicable","unsupported"]))
    error('Stage16:FinalCoverageState','Unknown final training label state.');end
di=find(string(b.bin_dictionary.bin_id)==bin,1);if isempty(di),error('Stage16:FinalCoverageBin','Bin missing from production dictionary.');end
applicableConfigs=string(b.bin_dictionary.applicable_configurations(di));
dictionaryApplicable=ismember(cfg,string(strsplit(applicableConfigs,"|")));
if any(app&~dictionaryApplicable)||any(state=="inapplicable"&dictionaryApplicable)|| ...
        any((state=="observed_hit"|state=="observed_zero")&~app)
    error('Stage16:FinalCoverageApplicability','Coverage label state conflicts with dictionary/configuration applicability.');
end
fitObserved=fitMask&observed&app;valObserved=valMask&observed&app;allObserved=observed&app;
ctx=struct('simulator',sim,'outer_fold',1,'bin_id',bin,'fit_ids',allIDs(fitMask), ...
    'validation_ids',allIDs(valMask),'fit_observed_ids',allIDs(fitObserved),'validation_observed_ids',allIDs(valObserved), ...
    'fallback_ids',allIDs(fitObserved),'outer_train_ids',allIDs,'outer_test_ids',strings(0,1), ...
    'fit_states',state(fitMask),'fit_applicable',double(app(fitMask)),'fit_available',double(available(fitMask)), ...
    'fit_configurations',cfg(fitMask),'bin_applicable_configurations',applicableConfigs,'design_columns',prepFull.design_columns);
t=tic;tune=s16_4_tune_coverage(XfitAll(fitObserved(fitMask),:),y(fitObserved), ...
    XvalAll(valObserved(valMask),:),y(valObserved),1,find(reachable==bin,1),y(fitObserved),ctx);tuningSeconds=toc(t);
model=[];fitSeconds=0;family=string(tune.selected_family);
if family~="none"&&any(allObserved)
    params=tune.selected_parameters;seed=16101;if isfield(params,'seed'),seed=double(params.seed);end
    t=tic;model=s16_4_fit_coverage(family,Xfull(allObserved,:),y(allObserved),params,seed);fitSeconds=toc(t);
end
valY=y(valObserved);thresholdStatus="threshold_default_single_class_or_insufficient_support";
if numel(valY)>=10&&sum(valY==1)>=5&&sum(valY==0)>=5,thresholdStatus="selected_inner_balanced_accuracy";end
predictionSeconds=0;
if ~isempty(model)
    t=tic;rawCheck=s16_4_predict_coverage(model,Xfull(allObserved,:));predictionSeconds=toc(t);
    if numel(rawCheck)~=sum(allObserved)||any(~isfinite(rawCheck)|rawCheck<0|rawCheck>1),error('Stage16:FinalFitReplay','Final coverage model replay is invalid.');end
end
block=struct('schema_id',"stage16.7b-coverage-model-block-v1",'simulator',sim,'feature_set',b.feature_set,'bin_id',bin, ...
    'reachable',true,'applicable_configurations',applicableConfigs,'model',model,'model_family',family, ...
    'parameters',tune.selected_parameters,'calibration',tune.selected_calibration,'threshold',tune.selected_threshold, ...
    'model_status',tune.selected_status,'calibration_status',tune.selected_calibration.status, ...
    'threshold_status',thresholdStatus,'training_support',struct('observed_applicable',sum(allObserved), ...
    'positive',sum(y(allObserved)==1),'negative',sum(y(allObserved)==0),'unavailable',sum(state=="unavailable"), ...
    'inapplicable',sum(state=="inapplicable"),'unsupported',sum(state=="unsupported")), ...
    'fit_ids',allIDs(allObserved),'fit_group_ids',groups(allObserved),'inner_fit_ids',allIDs(fitObserved), ...
    'inner_validation_ids',allIDs(valObserved),'inner_fit_group_ids',groups(fitObserved), ...
    'inner_validation_group_ids',groups(valObserved),'tuning_records',table2struct(tune.tuning_records), ...
    'timing',struct('tuning_seconds',tuningSeconds,'fitting_seconds',fitSeconds,'prediction_seconds',predictionSeconds, ...
    'calibration_seconds',tune.timing.calibration_seconds,'preprocessing_seconds',0,'serialization_seconds',0,'hashing_seconds',0));
end

function block=fitCycleBlock(b,dev,sim,allIDs,groups,cfg,raw,fitMask,valMask,XfitAll,XvalAll,Xfull,featureNames,allowed)
C=b.costs;ix=string(C.simulator)==sim;costIDs=string(C.test_id(ix));cycles=str2double(string(C.observed_cycles(ix)));
if numel(unique(costIDs))~=196||any(~ismember(costIDs,string(b.logical_ids))),error('Stage16:FinalCycleLabels','Historical cycle targets are incomplete or outside train role.');end
y=nan(228,1);[ok,loc]=ismember(costIDs,allIDs);if ~all(ok),error('Stage16:FinalCycleJoin','Historical cycle identity mismatch.');end;y(loc)=cycles;
for i=1:numel(dev.development_rows),y(196+i)=double(dev.development_rows(i).simulators.(char(sim)).observed_cycles);end
if any(isfinite(y)&y<=0),error('Stage16:FinalCycleTarget','Cycle targets must be positive finite values or absent.');end
valid=isfinite(y)&y>0;fitValid=fitMask&valid;valValid=valMask&valid;
t=tic;ct=s16_4_tune_cycle(XfitAll(fitValid(fitMask),:),y(fitValid),XvalAll(valValid(valMask),:),y(valValid),1);tuningSeconds=toc(t);
family=string(ct.selected_family);model=[];fitSeconds=0;predictionSeconds=0;
if family~="none"&&any(valid)
    t=tic;model=s16_4_fit_cycle(family,Xfull(valid,:),y(valid),ct.selected_parameters,16101);fitSeconds=toc(t);
    t=tic;rp=s16_4_predict_cycle(model,Xfull(valid,:));predictionSeconds=toc(t);
    if numel(rp)~=sum(valid)||any(~isfinite(rp)|rp<=0),error('Stage16:FinalCycleReplay','Final cost model replay is invalid.');end
end
radius=NaN;radiusStatus="no_grouped_oof_residuals";residuals=[];calibrationSeconds=0;
if family~="none"&&any(fitValid)
    t=tic;[residuals,oofStatus]=s16_4_cycle_oof_residuals(raw(fitMask,:),cfg(fitMask),featureNames,allIDs(fitMask),groups(fitMask), ...
        allowed,allIDs(fitValid),y(fitValid),family,ct.selected_parameters);
    if ~isempty(residuals),[radius,rankStatus]=s16_4_conformal_radius(residuals,.90);radiusStatus=string(oofStatus)+";"+rankStatus;
    else,radiusStatus=string(oofStatus);end
    calibrationSeconds=toc(t);
end
block=struct('schema_id',"stage16.7b-cycle-model-block-v1",'simulator',sim,'feature_set',b.feature_set, ...
    'model',model,'model_family',family,'parameters',ct.selected_parameters,'model_status',ct.selected_status, ...
    'training_support',sum(valid),'fit_ids',allIDs(valid),'fit_group_ids',groups(valid), ...
    'inner_fit_ids',allIDs(fitValid),'inner_validation_ids',allIDs(valValid), ...
    'interval',struct('nominal_level',.90,'radius',radius,'status',radiusStatus,'residual_count',numel(residuals), ...
    'assumptions',"empirical grouped split-conformal only; no guarantee beyond stated exchangeability/support assumptions"), ...
    'tuning_records',table2struct(ct.tuning_records),'timing',struct('tuning_seconds',tuningSeconds, ...
    'fitting_seconds',fitSeconds,'prediction_seconds',predictionSeconds,'calibration_seconds',calibrationSeconds, ...
    'preprocessing_seconds',0,'serialization_seconds',0,'hashing_seconds',0));
end

function [serializationSeconds,hashingSeconds]=saveAtomicBlock(path,block,outputDir,contract,taskKey)
path=string(path);marker=path.replace('.mat','.checkpoint.json');mkdirIfMissing(fileparts(path));
serializationSeconds=0;hashingSeconds=0;
if isfile(path)||isfile(marker)||isfile(path+".tmp")
    if isfile(path)&&isfile(marker),s16_7b_verify_checkpoint(path,marker,outputDir,contract,taskKey);return;end
    error('Stage16:PartialCheckpoint','Incomplete block preserved; refusing replacement: %s',path);
end
tmp=path+".tmp";t=tic;save(tmp,'block','-v7.3');movefile(tmp,path,'f');serializationSeconds=toc(t);
t=tic;digest=s16_4_sha_file(path,false);hashingSeconds=toc(t);
record=struct('schema_id',"stage16.7b-final-fit-checkpoint-v1",'complete',true,'task_key',taskKey, ...
    'contract_sha256',s16_4_sha_file(fullfile(outputDir,'run_contract.json'),false),'artifact_path',string(path), ...
    'artifact_sha256',digest,'protocol_sha256',contract.protocol_sha256, ...
    'prepared_training_input_sha256',contract.prepared_training_input_sha256, ...
    'rng_seed_contract',"twister; coverage candidate seeds 16101,16102,16103; cost seed 16101; no stateful cross-block RNG");
writeJsonAtomic(marker,jsonencode(record));
end

function [block,loaded]=loadVerifiedBlock(path,marker,outputDir,contract,taskKey)
path=string(path);marker=path.replace('.mat','.checkpoint.json');loaded=false;block=[];
if isfile(path)||isfile(marker)
    if ~isfile(path)||~isfile(marker),error('Stage16:PartialCheckpoint','Block or completion marker is missing: %s',path);end
    block=s16_7b_verify_checkpoint(path,marker,outputDir,contract,taskKey);loaded=true;
end
end

function verifyEntries(root,entries,kind)
for i=1:numel(entries)
    rel=string(entries(i).path);expected=string(entries(i).sha256);p=fullfile(root,replace(rel,"/",filesep));
    if ~isfile(p)||s16_4_sha_file(p,false)~=expected,error('Stage16:FinalSourceMismatch','Final %s source/input digest mismatch: %s',kind,rel);end
end
end

function writeJsonAtomic(path,text)
path=string(path);tmp=path+".tmp";fid=fopen(tmp,'w','n','UTF-8');if fid<0,error('Stage16:FinalWrite','Cannot write JSON: %s',path);end
c=onCleanup(@()fclose(fid));fwrite(fid,char(text),'char');clear c;movefile(tmp,path,'f');
end
function mkdirIfMissing(p),if ~isfolder(p),mkdir(p);end,end
