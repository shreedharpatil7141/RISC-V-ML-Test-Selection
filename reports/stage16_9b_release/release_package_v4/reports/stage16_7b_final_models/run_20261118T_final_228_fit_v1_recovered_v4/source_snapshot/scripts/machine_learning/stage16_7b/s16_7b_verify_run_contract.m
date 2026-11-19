function contract=s16_7b_verify_run_contract(root,runDir,trainingInputPath)
contract=jsondecode(fileread(fullfile(runDir,'run_contract.json')));
protocolPath=fullfile(root,'documentation','machine_learning','stage16','protocol_v1_5','protocol.json');
if string(contract.protocol_sha256)~=s16_4_sha_file(protocolPath,false)|| ...
        string(contract.schema_id)~="stage16.7b-final-fit-run-contract-v1"
    error('Stage16:FinalContract','Run contract protocol/schema mismatch.');end
verifyList(root,contract.source_hashes,'source');verifyList(root,contract.input_hashes,'input');
if nargin>=3&&strlength(string(trainingInputPath))>0
    if ~isfile(trainingInputPath)||s16_4_sha_file(trainingInputPath,false)~=string(contract.prepared_training_input_sha256)
        error('Stage16:FinalContract','Prepared training input hash mismatch.');end
end
end
function verifyList(root,items,kind)
if ~isstruct(items)||isempty(items),error('Stage16:FinalContract','%s hash list is malformed.',kind);end
for i=1:numel(items)
    path=fullfile(root,replace(string(items(i).path),"/",filesep));
    if ~isfile(path)||s16_4_sha_file(path,false)~=string(items(i).sha256)
        error('Stage16:FinalSourceMismatch','Final %s hash mismatch: %s',kind,items(i).path);end
end
end
