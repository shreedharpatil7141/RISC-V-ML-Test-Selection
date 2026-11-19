function report=s16_7b_validate_bundle(root,runDir,candidateInputPath)
% Saved-bundle validation using predictor-only candidate metadata.
root=string(root);runDir=string(runDir);candidateInputPath=string(candidateInputPath);
bundlePath=fullfile(runDir,'final_model_bundle.mat');z=load(bundlePath,'bundle');b=z.bundle;
input=jsondecode(fileread(candidateInputPath));
if string(input.schema_id)~="stage16.7b-predictor-input-v1"||string(input.protocol_sha256)~=string(b.protocol_sha256)
    error('Stage16:BundleValidationInput','Candidate input schema/protocol mismatch.');end
outputPath=fullfile(runDir,'validation_predictions.json');
s16_7b_infer_final(bundlePath,candidateInputPath,outputPath);
bins=string(b.reachable_bins(:));app=repmat(struct('bin_id',"",'configurations',{{}}),numel(bins),1);
for i=1:numel(bins)
    m=b.coverage_models{1,1,i};app(i).bin_id=bins(i);app(i).configurations=cellstr(string(strsplit(string(m.applicable_configurations),"|")));
end
candidateContract=struct('candidates',input.candidates,'applicability',app);
contractPath=fullfile(runDir,'validation_candidate_contract.json');writeJsonAtomic(contractPath,jsonencode(candidateContract));
binsPath=fullfile(runDir,'validation_bins.json');writeJsonAtomic(binsPath,jsonencode(cellstr(bins)));
pairs=repmat(struct('coverage_feature_set',"",'cost_feature_set',""),numel(b.policy_pairs),1);
for i=1:numel(b.policy_pairs),pairs(i).coverage_feature_set=string(b.policy_pairs(i).coverage_feature_set);pairs(i).cost_feature_set=string(b.policy_pairs(i).cost_feature_set);end
pairsPath=fullfile(runDir,'validation_pairs.json');writeJsonAtomic(pairsPath,jsonencode(pairs));
python=getenv('PYTHON');if strlength(string(python))==0,python='python';end
validator=fullfile(root,'scripts','machine_learning','stage16_7b','validate_final_predictions.py');
cmd=sprintf('"%s" -B "%s" "%s" "%s" "%s" "%s" "%s"',python,validator,outputPath,contractPath,binsPath,pairsPath,b.protocol_sha256);
[code,out]=system(cmd);if code~=0,error('Stage16:BundleValidation','Standalone keyed prediction validation failed: %s',out);end
manifestPath=fullfile(runDir,'final_model_bundle_manifest.json');manifest=jsondecode(fileread(manifestPath));
manifest.status="FINAL_BUNDLE_VALIDATED";
runDirNormalized=replace(runDir,"\","/");candidateNormalized=replace(candidateInputPath,"\","/");
prefix=runDirNormalized+"/";
if ~startsWith(candidateNormalized,prefix),error('Stage16:BundleValidationInput','Candidate input must be stored inside the run directory.');end
candidateRelative=extractAfter(candidateNormalized,prefix);
manifest.prediction_validation=struct('status',"PASS",'candidate_count',numel(input.candidates), ...
    'prediction_path',"validation_predictions.json",'prediction_sha256',s16_4_sha_file(outputPath,false), ...
    'candidate_input_path',candidateRelative, ...
    'candidate_input_sha256',s16_4_sha_file(candidateInputPath,false),'candidate_contract_sha256',s16_4_sha_file(contractPath,false), ...
    'candidate_contract_path',"validation_candidate_contract.json", ...
    'final_evaluation_values_read',false,'predictor_only',true);
writeJsonAtomic(manifestPath,jsonencode(manifest));
report=struct('status',"PASS",'candidate_count',numel(input.candidates),'prediction_sha256',manifest.prediction_validation.prediction_sha256);
fprintf('STAGE16_7B_BUNDLE_VALIDATION PASS candidates=%d predictions=%d outcome_access=0\n',numel(input.candidates),numel(jsondecode(fileread(outputPath)).predictions));
end
function writeJsonAtomic(path,text)
tmp=string(path)+".tmp";fid=fopen(tmp,'w','n','UTF-8');if fid<0,error('Stage16:ValidationWrite','Cannot write validation file: %s',path);end
c=onCleanup(@()fclose(fid));fwrite(fid,char(text),'char');clear c;movefile(tmp,path,'f');
end
