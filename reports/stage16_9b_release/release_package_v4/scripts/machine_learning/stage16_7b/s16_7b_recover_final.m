function report=s16_7b_recover_final(root,producerRun,recoveryDir,trainingInputPath)
% No-refit recovery: assemble verified completed checkpoints and replay inference.
root=string(root);producerRun=string(producerRun);recoveryDir=string(recoveryDir);trainingInputPath=string(trainingInputPath);
if producerRun==recoveryDir||~isfolder(producerRun)||~isfolder(recoveryDir)
    error('Stage16:RecoveryPath','Producer and fresh recovery directories must be distinct existing directories.');end
if isfile(fullfile(recoveryDir,'final_model_bundle.mat'))||isfile(fullfile(recoveryDir,'final_model_bundle_manifest.json'))
    error('Stage16:RecoveryExists','Recovery destination already contains final output.');end
contract=jsondecode(fileread(fullfile(producerRun,'run_contract.json')));
dev=jsondecode(fileread(trainingInputPath));
if string(dev.schema_id)~="stage16.7b-authorized-final-training-input-v1"|| ...
        numel(dev.historical_training_ids)~=196||numel(dev.development_rows)~=32||numel(dev.identity_lineage)~=228|| ...
        logical(dev.final_evaluation_values_read)||logical(dev.historical_validation_test_values_read)||logical(dev.pilots_included)
    error('Stage16:RecoveryPopulation','Authorized 196+32 population or forbidden-label boundary failed.');end
allIDs=[string(dev.historical_training_ids(:));string({dev.development_rows.logical_id})'];
lineageIDs=string({dev.identity_lineage.logical_id})';groups=string({dev.identity_lineage.group_id})';
if numel(unique(allIDs))~=228||~isequal(allIDs,lineageIDs)||numel(unique(groups))~=77
    error('Stage16:RecoveryIdentity','228 identity/group lineage validation failed.');end
recoveryRecord=jsondecode(fileread(fullfile(recoveryDir,'recovery_provenance.json')));
provenance=struct('schema_id',string(recoveryRecord.schema_id),'record_path',"recovery_provenance.json", ...
    'producer_run_dir',string(recoveryRecord.producer_run_dir),'producer_contract_sha256',string(recoveryRecord.producer_contract_sha256), ...
    'producer_protocol_sha256',string(contract.protocol_sha256),'recovery_source_hashes',recoveryRecord.recovery_source_hashes, ...
    'fitting_repeated',false,'final_evaluation_values_read',false,'aggregate_timing_status',"unavailable_writer_failed");
s16_7b_finalize(root,producerRun,trainingInputPath,recoveryDir,provenance);

% Reconstruct predictor-only rows from the authorized feature inputs. Targets
% are never copied into this request or passed to inference.
b=s16_7a_load_training(root,"enriched_v1_4");
names=string(b.feature_names(:));
if ~isequal(names,string(dev.feature_names(:)))||~isequal(string(b.logical_ids(:)),string(dev.historical_training_ids(:)))
    error('Stage16:RecoveryFeatureSchema','Saved training loader and authorized input feature/identity order differ.');end
raw=nan(228,numel(names));raw(1:196,:)=double(b.raw_features);cfg=[string(b.configuration(:));strings(32,1)];
for i=1:32
    row=dev.development_rows(i);cfg(196+i)=string(row.configuration);
    for j=1:numel(names)
        value=row.features.(char(names(j)));
        if isempty(value),raw(196+i,j)=NaN;
        elseif isnumeric(value)&&isscalar(value)&&isfinite(value),raw(196+i,j)=double(value);
        else,error('Stage16:RecoveryFeatureValue','Invalid predictor feature type/value at %s/%s.',row.logical_id,names(j));end
    end
end
candidates=repmat(struct('logical_id',"",'configuration',"",'feature_values',[]),228,1);
for i=1:228,candidates(i)=struct('logical_id',allIDs(i),'configuration',cfg(i),'feature_values',raw(i,:));end
request=struct('schema_id',"stage16.7b-predictor-input-v1",'protocol_sha256',string(contract.protocol_sha256), ...
    'feature_names',names,'candidates',candidates);
inputPath=fullfile(recoveryDir,'bundle_validation_input.json');s16_7b_write_json_atomic(inputPath,request);
predictionReport=s16_7b_validate_bundle(root,recoveryDir,inputPath);
timingNote=struct('schema_id',"stage16.7b-recovered-fit-timings-v1",'status',"PARTIAL_TIMINGS_PRESERVED", ...
    'aggregate_input_loading_seconds',[],'aggregate_preprocessing_seconds',[],'aggregate_tuning_seconds',[], ...
    'aggregate_fitting_seconds',[],'aggregate_prediction_seconds',[],'aggregate_calibration_seconds',[], ...
    'aggregate_total_seconds',[],'unavailable_reason',"Original aggregate timing struct was lost at failed JSON serialization.", ...
    'per_block_timings_preserved_in_verified_checkpoint_payloads',true,'refit_for_timing',false);
s16_7b_write_json_atomic(fullfile(recoveryDir,'fit_timings.json'),timingNote);
status=struct('status',"RECOVERED_BUNDLE_VALIDATED",'producer_contract_sha256',s16_4_sha_file(fullfile(producerRun,'run_contract.json'),false), ...
    'bundle_sha256',s16_4_sha_file(fullfile(recoveryDir,'final_model_bundle.mat'),false), ...
    'checkpoint_markers',1116,'validated_prediction_keys',predictionReport.candidate_count*2*4, ...
    'final_evaluation_values_read',false,'fitting_repeated_during_finalization',false);
s16_7b_write_json_atomic(fullfile(recoveryDir,'run_status.json'),status);
report=struct('status',"PASS",'candidate_count',predictionReport.candidate_count,'prediction_keys',predictionReport.candidate_count*2*4);
fprintf('STAGE16_7B_NO_REFIT_RECOVERY PASS checkpoints=1116 candidates=%d keys=%d fitting=0\n',report.candidate_count,report.prediction_keys);
end
