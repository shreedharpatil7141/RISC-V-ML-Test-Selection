function tests=test_stage16_7b
tests=functiontests(localfunctions);
end
function testExactCoverageNamesFitPredictAndSerialize(tc)
names=["smoothed_prevalence_constant","regularized_logistic","shallow_decision_tree","small_random_forest"];
X=[-2;-1;-.5;.5;1;2];y=[0;0;0;1;1;1];families=cell(4,1);
for i=1:numel(names)
    params=struct();if names(i)=="regularized_logistic",params=struct('lambda',.01);end
    if names(i)=="shallow_decision_tree",params=struct('max_splits',4);end
    if names(i)=="small_random_forest",params=struct('min_leaf',3,'seed',16101);end
    families{i}=s16_4_fit_coverage(names(i),X,y,params,16101);
    [p,~]=s16_4_predict_coverage(families{i},X);verifyTrue(tc,all(isfinite(p)&p>=0&p<=1));
end
path=[tempname,'.mat'];cleanup=onCleanup(@()deleteIfExists(path));save(path,'families');z=load(path,'families');
verifyEqual(tc,numel(z.families),4);verifyEqual(tc,string(cellfun(@(m)m.family,z.families,'UniformOutput',false)),names');
end
function testNonconstantFitAndAcquiredOnlyTemporalBoundary(tc)
X=[-4;-3;-2;-1;1;2;3;4];y=[0;0;0;0;1;1;1;1];m=s16_4_fit_coverage("regularized_logistic",X,y,struct('lambda',.01),16101);
p=s16_4_predict_coverage(m,X);verifyGreaterThan(tc,numel(unique(round(p,6))),1);
futureX=[X;0];futureY=[y;1];m2=s16_4_fit_coverage("regularized_logistic",futureX,futureY,struct('lambda',.01),16101);
p2=s16_4_predict_coverage(m2,X);verifyGreaterThan(tc,max(abs(p2-p)),1e-5);
% The earlier model is a pure function of its acquired rows; later labels do
% not enter its saved fit population.
earlierOnly=s16_4_fit_coverage("regularized_logistic",X,y,struct('lambda',.01),16101);
verifyEqual(tc,m.beta,earlierOnly.beta,'AbsTol',0);
end
function testTrainOnlyMissingAndCategoricalPreprocessing(tc)
raw=[1 NaN NaN;2 4 NaN;3 NaN NaN];cfg=["A";"B";"A"];
[prep,X]=s16_4_preprocess_fit(raw,cfg,["vary";"partial";"all_missing"],["a";"b";"c"],["A";"B";"C"]);
verifyTrue(tc,prep.all_missing_training(3));verifyTrue(tc,prep.keep_numeric(1));
verifyFalse(tc,any(~isfinite(X),'all'));
[applied,unseen]=s16_4_preprocess_apply(prep,[2 NaN NaN],"C",["A";"B";"C"]);
verifyTrue(tc,all(isfinite(applied)));verifyTrue(tc,unseen);
verifyError(tc,@()s16_4_preprocess_apply(prep,[2 NaN NaN],"D",["A";"B";"C"]),'Stage16:UnknownConfiguration');
verifyError(tc,@()s16_4_preprocess_apply(prep,[2 NaN NaN],["A";"B"],["A";"B";"C"]),'Stage16:PreprocessShape');
end
function testCalibrationThresholdAndStatuses(tc)
p=linspace(.05,.95,20)';y=[zeros(10,1);ones(10,1)];[cal,status]=s16_4_fit_calibration(p,y);
verifyEqual(tc,status,"fit");q=s16_4_apply_calibration(p,cal);verifyTrue(tc,all(isfinite(q)&q>=0&q<=1));
[cal2,status2]=s16_4_fit_calibration(p(1:8),y(1:8));verifyEqual(tc,status2,"not_calibrated_insufficient_inner_support");
verifyEqual(tc,cal2.method,"identity");
end
function testCheckpointCompleteResumeAndFailClosed(tc)
root=repoRoot();out=string(tempname);mkdir(out);cleanup=onCleanup(@()rmdir(out,'s'));
fid=fopen(fullfile(out,'run_contract.json'),'w');fwrite(fid,'{}');fclose(fid);
contract=struct('protocol_sha256',"p","prepared_training_input_sha256","i");block=struct('key',"synthetic");path=fullfile(out,'block.mat');save(path,'block');
record=struct('schema_id',"stage16.7b-final-fit-checkpoint-v1",'complete',true,'task_key',"task", ...
    'contract_sha256',s16_4_sha_file(fullfile(out,'run_contract.json'),false),'artifact_sha256',s16_4_sha_file(path,false), ...
    'protocol_sha256',"p",'prepared_training_input_sha256',"i",'rng_seed_contract',"twister fixed seeds");
writeText(fullfile(out,'block.checkpoint.json'),jsonencode(record));loaded=s16_7b_verify_checkpoint(path,fullfile(out,'block.checkpoint.json'),out,contract,"task");
verifyEqual(tc,loaded.key,"synthetic");
record.artifact_sha256=string(repmat('0',1,64));writeText(fullfile(out,'block.checkpoint.json'),jsonencode(record));
verifyError(tc,@()s16_7b_verify_checkpoint(path,fullfile(out,'block.checkpoint.json'),out,contract,"task"),'Stage16:CheckpointMismatch');
verifyError(tc,@()s16_7b_verify_checkpoint(path,fullfile(out,'missing.checkpoint.json'),out,contract,"task"),'Stage16:PartialCheckpoint');
end
function testRunContractHashReadersAcceptSupportedJsonShapes(tc)
root=string(repoRoot());out=string(tempname);mkdir(out);cleanup=onCleanup(@()rmdir(out,'s'));
protocolPath=fullfile(root,'documentation','machine_learning','stage16','protocol_v1_5','protocol.json');
sourceRel="scripts/machine_learning/stage16_7b/s16_7b_verify_run_contract.m";
sourcePath=fullfile(root,replace(sourceRel,"/",filesep));
entry1=struct('path',char(sourceRel),'sha256',char(s16_4_sha_file(sourcePath,false)));
entry2=struct('path',"scripts/machine_learning/stage16_7b/s16_7b_verify_checkpoint.m", ...
    'sha256',s16_4_sha_file(fullfile(root,'scripts','machine_learning','stage16_7b','s16_7b_verify_checkpoint.m'),false));
single=struct('schema_id',"stage16.7b-final-fit-run-contract-v1", ...
    'protocol_sha256',s16_4_sha_file(protocolPath,false),'source_hashes',entry1, ...
    'input_hashes',struct('path',"documentation/machine_learning/stage16/protocol_v1_5/protocol.json", ...
    'sha256',s16_4_sha_file(protocolPath,false)));
writeText(fullfile(out,'run_contract.json'),jsonencode(single));
ok=s16_7b_verify_run_contract(root,out);verifyEqual(tc,string(ok.schema_id),"stage16.7b-final-fit-run-contract-v1");
array=single;array.source_hashes=[entry1,entry2];writeText(fullfile(out,'run_contract.json'),jsonencode(array));
ok=s16_7b_verify_run_contract(root,out);verifyEqual(tc,numel(ok.source_hashes),2);
array.source_hashes(2).sha256=string(repmat('0',1,64));writeText(fullfile(out,'run_contract.json'),jsonencode(array));
verifyError(tc,@()s16_7b_verify_run_contract(root,out),'Stage16:FinalSourceMismatch');
array=single;array.input_hashes.sha256=string(repmat('0',1,64));writeText(fullfile(out,'run_contract.json'),jsonencode(array));
verifyError(tc,@()s16_7b_verify_run_contract(root,out),'Stage16:FinalSourceMismatch');
end
function testMalformedFamilyFailsImmediately(tc)
verifyError(tc,@()s16_4_fit_coverage("shallow_tree",zeros(4,1),[0;1;0;1],struct('max_splits',4),16101),'Stage16:CoverageFamily');
end
function testFinalizerIsNoRefitSavedBlockAssembly(tc)
source=fileread(fullfile(repoRoot(),'scripts','machine_learning','stage16_7b','s16_7b_finalize.m'));
verifyEmpty(tc,regexp(source,'s16_4_fit_(coverage|cycle)\s*\(','match'));
verifyNotEmpty(tc,strfind(source,'verifyBlock')); %#ok<STRIFCND>
end
function testJsonWriterRoundTripsTimingsStructArraysAndUtf8(tc)
out=string(tempname);mkdir(out);cleanup=onCleanup(@()removeTree(out));
timings=struct('input_loading_seconds',1.25,'preprocessing_seconds',2,'tuning_seconds',3, ...
    'fitting_seconds',4,'prediction_seconds',5,'calibration_seconds',6, ...
    'serialization_seconds',7,'hashing_seconds',8,'label',"café",'json_looking_text',"{""k"":1}");
path=fullfile(out,'timings.json');s16_7b_write_json_atomic(path,timings);
decoded=jsondecode(fileread(path));verifyEqual(tc,decoded.input_loading_seconds,1.25);
verifyEqual(tc,string(decoded.label),"café");verifyEqual(tc,string(decoded.json_looking_text),"{""k"":1}");
rows=[struct('id',"a",'score',1,'valid',true);struct('id',"b",'score',2,'valid',false)];
path=fullfile(out,'rows.json');s16_7b_write_json_atomic(path,rows);z=jsondecode(fileread(path));
verifyEqual(tc,numel(z),2);verifyEqual(tc,string({z.id}),["a","b"]);verifyEqual(tc,[z.score],[1,2]);
path=fullfile(out,'values.json');s16_7b_write_json_atomic(path,struct('strings',["x","y"], ...
    'numbers',[1 2;3 4],'flags',[true false],'empty',[],'missing',[1 NaN]));z=jsondecode(fileread(path));
verifyEqual(tc,string(z.strings(:))',["x","y"]);verifyEqual(tc,z.numbers,[1 2;3 4]);
verifyEqual(tc,logical(z.flags(:))',[true false]);
verifyTrue(tc,isequaln(z.missing,[1;NaN]));
verifyNotEmpty(tc,strfind(fileread(path),'null')); %#ok<STRIFCND>
path=fullfile(out,'table.json');s16_7b_write_json_atomic(path,table([1;2],logical([1;0]),'VariableNames',{'n','ok'}));
verifyEqual(tc,numel(jsondecode(fileread(path))),2);
end
function testJsonWriterRejectsMalformedValuesWithoutPublishing(tc)
out=string(tempname);mkdir(out);cleanup=onCleanup(@()removeTree(out));
path=fullfile(out,'bad.json');verifyError(tc,@()s16_7b_write_json_atomic(path,struct('bad',Inf)),'Stage16:JsonEncode');
verifyFalse(tc,isfile(path));verifyFalse(tc,isfile(path+".tmp"));
verifyError(tc,@()s16_7b_write_json_atomic(path,@sin),'Stage16:JsonEncode');
verifyFalse(tc,isfile(path));verifyFalse(tc,isfile(path+".tmp"));
end
function writeText(path,value)
fid=fopen(path,'w');c=onCleanup(@()fclose(fid));fwrite(fid,char(value));clear c;
end
function root=repoRoot()
root=fileparts(fileparts(fileparts(fileparts(mfilename('fullpath')))));
end
function deleteIfExists(path),if isfile(path),delete(path);end,end
function removeTree(path),if isfolder(path),rmdir(path,'s');end,end
