function manifest=s16_7b_finalize(root,runDir,trainingInputPath,recoveredDir,recoveryProvenance)
% No-refit finalizer. It only assembles verified complete checkpoint blocks.
root=string(root);runDir=string(runDir);trainingInputPath=string(trainingInputPath);
if nargin<4||strlength(string(recoveredDir))==0,recoveredDir=runDir;end
recoveredDir=string(recoveredDir);if nargin<5,recoveryProvenance=[];end
if recoveredDir==runDir
    contract=s16_7b_verify_run_contract(root,runDir,trainingInputPath);
else
    contract=verifySavedProducerContract(root,runDir,trainingInputPath);
end
dev=jsondecode(fileread(trainingInputPath));p=jsondecode(fileread(fullfile(root,'documentation','machine_learning','stage16','protocol_v1_5','protocol.json')));
dictIDs=string({dev.coverage_dictionary.bin_id})';dictReach=string({dev.coverage_dictionary.reachability})';bins=dictIDs(dictReach=="reachable");
if numel(bins)~=277,error('Stage16:FinalizeInventory','Finalization requires exact 277 reachable bins.');end
sims=["xsim","verilator"];features=["control","enriched"];coverage=cell(2,2,277);cycle=cell(2,2);preprocessing=cell(2,2);
contractSha=s16_4_sha_file(fullfile(runDir,'run_contract.json'),false);
for si=1:2
    for fi=1:2
        stageFeature="enriched_v1_4";if features(fi)=="control",stageFeature="frozen_original";end
        prepPath=fullfile(runDir,'checkpoints','preprocessing',sims(si),stageFeature,'preprocessing.mat');
        prepMarker=replace(prepPath,".mat",".checkpoint.json");
        verifyBlock(prepPath,prepMarker,contract,contractSha,"preprocessing|"+sims(si)+"|"+stageFeature);
        q=load(prepPath,'block');preprocessing{si,fi}=q.block.final_preprocessing;
        for bi=1:277
            base=fullfile(runDir,'checkpoints','coverage',sims(si),stageFeature,char(matlab.lang.makeValidName(bins(bi))));
            modelPath=base+".mat";markerPath=base+".checkpoint.json";
            verifyBlock(modelPath,markerPath,contract,contractSha,"coverage|"+sims(si)+"|"+stageFeature+"|"+bins(bi));
            q=load(modelPath,'block');m=q.block;
            if string(m.schema_id)~="stage16.7b-coverage-model-block-v1"||string(m.bin_id)~=bins(bi)|| ...
                    string(m.simulator)~=sims(si)||string(m.feature_set)~=stageFeature
                error('Stage16:FinalizeKey','Coverage block identity mismatch: %s/%s/%s',sims(si),features(fi),bins(bi));end
            m.preprocessing=preprocessing{si,fi};coverage{si,fi,bi}=m;
        end
        base=fullfile(runDir,'checkpoints','cycle',sims(si),stageFeature,'cycle');
        verifyBlock(base+".mat",base+".checkpoint.json",contract,contractSha,"cycle|"+sims(si)+"|"+stageFeature);
        q=load(base+".mat",'block');m=q.block;
        if string(m.schema_id)~="stage16.7b-cycle-model-block-v1"||string(m.simulator)~=sims(si)||string(m.feature_set)~=stageFeature
            error('Stage16:FinalizeKey','Cycle block identity mismatch: %s/%s',sims(si),features(fi));end
        m.preprocessing=preprocessing{si,fi};cycle{si,fi}=m;
    end
end
if any([isfile(fullfile(recoveredDir,'final_model_bundle.mat')),isfile(fullfile(recoveredDir,'final_model_bundle.mat.tmp')), ...
        isfile(fullfile(recoveredDir,'final_model_bundle_manifest.json')),isfile(fullfile(recoveredDir,'final_model_bundle_manifest.json.tmp'))])
    error('Stage16:FinalizeExists','Final bundle exists; refusing overwrite.');end
pairs=[struct('coverage_feature_set',"control",'cost_feature_set',"control",'role',"primary"); ...
    struct('coverage_feature_set',"enriched",'cost_feature_set',"enriched",'role',"primary"); ...
    struct('coverage_feature_set',"control",'cost_feature_set',"enriched",'role',"diagnostic_only"); ...
    struct('coverage_feature_set',"enriched",'cost_feature_set',"control",'role',"diagnostic_only")];
bundle=struct('schema_id',"stage16.7b-final-model-bundle-v1",'protocol_version',"1.5.0", ...
    'protocol_sha256',string(contract.protocol_sha256),'run_contract_sha256',contractSha, ...
    'simulators',sims,'feature_sets',features,'numeric_feature_names',string(dev.feature_names(:)), ...
    'control_feature_names',string(preprocessing{1,1}.source_feature_names(:)), ...
    'enriched_feature_names',string(preprocessing{1,2}.source_feature_names(:)), ...
    'allowed_configurations',string(dev.allowed_configurations(:)),'reachable_bins',bins, ...
    'coverage_models',{coverage},'cycle_models',{cycle},'preprocessing',{preprocessing},'policy_pairs',pairs, ...
    'policy_settings',p.policies,'budget_settings',p.budgets,'target_settings',p.targets, ...
    'applicability_contract',"dictionary configuration applicability; inapplicable rows have no probability", ...
    'abstention_contract',"null probability with explicit status/reason; never coerced to zero; ineligible for probability-ranked selection", ...
    'uncertainty_contract',"forest disagreement when available; Stage16.5 Bernoulli ambiguity labeled heuristic, not epistemic", ...
    'cycle_interval_level',0.90,'cycle_interval_guarantee',"empirical only under stated grouped exchangeability/support assumptions", ...
    'training_population',struct('historical_train',196,'development',32,'pilots',0,'historical_validation',0, ...
    'historical_test',0,'final_evaluation',0,'unique_logical_identities',228,'transitive_group_count',77), ...
    'identity_lineage',dev.identity_lineage, ...
    'producer_input_hashes',contract.input_hashes,'producer_source_hashes',contract.source_hashes);
bundlePath=fullfile(recoveredDir,'final_model_bundle.mat');tmp=bundlePath+".tmp";save(tmp,'bundle','-v7.3');[ok,msg]=movefile(tmp,bundlePath,'f');
if ~ok,error('Stage16:FinalizeRename','Bundle rename failed: %s',msg);end
manifest=struct('schema_id',"stage16.7b-final-model-bundle-manifest-v1",'status',"FINAL_BUNDLE_ASSEMBLED_VALIDATION_REQUIRED", ...
    'protocol_version',"1.5.0",'protocol_sha256',string(contract.protocol_sha256),'run_contract_sha256',contractSha, ...
    'bundle_path',"final_model_bundle.mat",'bundle_sha256',s16_4_sha_file(bundlePath,false), ...
    'coverage_checkpoint_count',2*2*277,'cycle_checkpoint_count',2*2,'preprocessing_checkpoint_count',4,'feature_pairs',pairs, ...
    'final_evaluation_values_read',false,'fitting_repeated_during_finalization',false,'model_training_population',bundle.training_population);
if ~isempty(recoveryProvenance)
    manifest.recovery_provenance=recoveryProvenance;
end
s16_7b_write_json_atomic(fullfile(recoveredDir,'final_model_bundle_manifest.json'),manifest);
status=struct('status',"FINAL_MODEL_BUNDLE_ASSEMBLED_VALIDATION_REQUIRED",'contract_sha256',contractSha, ...
    'bundle_sha256',manifest.bundle_sha256,'final_evaluation_values_read',false,'fitting_repeated',false);
if isempty(recoveryProvenance),s16_7b_write_json_atomic(fullfile(recoveredDir,'run_status.json'),status);end
fprintf('STAGE16_7B_FINALIZE ASSEMBLED coverage=%d cycle=%d fitting=0\n',2*2*277,4);
end

function verifyBlock(modelPath,markerPath,contract,contractSha,key)
if ~isfile(modelPath)||~isfile(markerPath),error('Stage16:FinalizeIncomplete','Missing verified checkpoint: %s',modelPath);end
r=jsondecode(fileread(markerPath));
if ~logical(r.complete)||string(r.schema_id)~="stage16.7b-final-fit-checkpoint-v1"|| ...
        ~isfield(r,'rng_seed_contract')||strlength(string(r.rng_seed_contract))==0||string(r.task_key)~=key||string(r.contract_sha256)~=contractSha|| ...
        string(r.protocol_sha256)~=string(contract.protocol_sha256)|| ...
        string(r.prepared_training_input_sha256)~=string(contract.prepared_training_input_sha256)|| ...
        string(r.artifact_sha256)~=s16_4_sha_file(modelPath,false)
    error('Stage16:FinalizeCheckpoint','Checkpoint integrity/contract failure: %s',key);end
end
function contract=verifySavedProducerContract(root,runDir,trainingInputPath)
contract=jsondecode(fileread(fullfile(runDir,'run_contract.json')));
protocolPath=fullfile(root,'documentation','machine_learning','stage16','protocol_v1_5','protocol.json');
if string(contract.schema_id)~="stage16.7b-final-fit-run-contract-v1"||string(contract.mode)~="production_final_fit"|| ...
        string(contract.protocol_sha256)~=s16_4_sha_file(protocolPath,false)
    error('Stage16:RecoveryContract','Saved producer contract/protocol mismatch.');end
for i=1:numel(contract.source_hashes)
    e=contract.source_hashes(i);p=fullfile(runDir,'source_snapshot',replace(string(e.path),"/",filesep));
    if ~isfile(p)||s16_4_sha_file(p,false)~=string(e.sha256),error('Stage16:RecoverySource','Producer snapshot mismatch: %s',e.path);end
end
for i=1:numel(contract.input_hashes)
    e=contract.input_hashes(i);p=fullfile(root,replace(string(e.path),"/",filesep));
    if ~isfile(p)||s16_4_sha_file(p,false)~=string(e.sha256),error('Stage16:RecoveryInput','Producer input mismatch: %s',e.path);end
end
if ~isfile(trainingInputPath)||s16_4_sha_file(trainingInputPath,false)~=string(contract.prepared_training_input_sha256)
    error('Stage16:RecoveryTrainingInput','Authorized training input package changed.');end
end
