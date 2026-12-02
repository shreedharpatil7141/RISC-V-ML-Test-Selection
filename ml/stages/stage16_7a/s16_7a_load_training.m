function b=s16_7a_load_training(root,featureSet)
% Input gate. Coverage/cycle rows are streamed and decoded only after test_id is authorized.
arguments
    root (1,1) string
    featureSet (1,1) string {mustBeMember(featureSet,["frozen_original","enriched_v1_4"])}
end
protocolPath=fullfile(root,'documentation','machine_learning','stage16','protocol_v1_1','protocol.json');
protocolSealPath=fullfile(root,'documentation','machine_learning','stage16','protocol_v1_1','protocol.sha256');
protocolText=normalizeText(fileread(protocolPath)); protocolHash=s16_4_sha_file(protocolPath,true);
seal=strip(string(fileread(protocolSealPath)));
if protocolHash~=lower(extractBefore(seal+" "," "))||protocolHash~="b26cd6a55791bef04a43e83f44f9c1b55ed9b6783dc8eda79f1d0b034d3003b5"
    error('Stage16:ProtocolSeal','Amended protocol v1.1 seal mismatch.');
end
P=jsondecode(protocolText);
if string(P.status)~="FROZEN_FOR_IMPLEMENTATION"||string(P.baseline.commit)~="2b7c536710b8febad94c68d4031742da06c2120c"||string(P.parent_protocol.sha256)~="de182a8b45e5e49a3deb2cb86f4afc4c39c1909d3f70eb235d12a00304ec6d6a"
    error('Stage16:ProtocolLineage','Protocol baseline/status mismatch.');
end
python=getenv('PYTHON');if strlength(string(python))==0,python='python';end
checker=fullfile(root,'scripts','machine_learning','stage16_7a','stage16_7a_protocol_check.py');cmd=sprintf('"%s" -B "%s"',python,checker);[checkStatus,checkText]=system(cmd);
if checkStatus~=0,error('Stage16:ProtocolPreflight','Label-free protocol/input hash check failed: %s',checkText);end
authorized=string(P.screening.model_features(:));
pairedSets=P.screening.feature_comparison.paired_feature_sets;
dataDir=fullfile(root,'reports','stage10_dataset');
splitPath=fullfile(dataDir,'split_assignments.csv');
splitTable=s16_4_import_csv_table(splitPath,["test_id";"group_id";"split"],"split_assignments.csv");
splitIDs=string(splitTable{:,'test_id'}); splitGroups=string(splitTable{:,'group_id'}); splitNames=string(splitTable{:,'split'});
if numel(unique(splitIDs))~=numel(splitIDs)||any(ismissing(splitIDs)|strlength(splitIDs)==0)|| ...
        any(ismissing(splitGroups)|strlength(splitGroups)==0)||any(~ismember(splitNames,["train","validation","test"]))
    error('Stage16:SplitSchema','Split identities, groups, or split labels are invalid.');
end
for g=unique(splitGroups)'
    if numel(unique(splitNames(splitGroups==g)))~=1, error('Stage16:SplitGroups','A logical group crosses frozen split assignments.'); end
end
train=splitNames=="train"; ids=splitIDs(train); groups=splitGroups(train);
if numel(ids)~=196||numel(unique(ids))~=196||numel(unique(groups))~=78|| ...
        sum(splitNames=="validation")~=46||sum(splitNames=="test")~=40
    error('Stage16:TrainingPopulation','Expected exactly 196 train identities in 78 frozen groups.');
end
featureDir=fullfile(root,'reports','stage16_3_static_features_v1_4');
manifestPath=fullfile(featureDir,'manifest.json'); schemaPath=fullfile(root,'documentation','machine_learning','stage16','static_features_v1_4','schema.json');
manifest=jsondecode(fileread(manifestPath)); schema=jsondecode(fileread(schemaPath));
if string(manifest.schema_id)~="stage16.3-static-features-v4"||double(manifest.logical_tests)~=196||double(manifest.feature_count)~=77
    error('Stage16:FeatureExport','Current v1.4 feature export identity/count/schema mismatch.');
end
s16_4_verify_feature_hashes(featureDir,schemaPath,manifest);
featureStatus=s16_4_read_feature_status(fullfile(featureDir,'analysis_status.jsonl'),ids);
featurePath=fullfile(featureDir,'features.csv'); validityPath=fullfile(featureDir,'feature_validity.csv'); provenancePath=fullfile(featureDir,'feature_provenance.csv');
featureColumns=["logical_id";string(schema.predictor_allowlist(:))];
validityColumns=["logical_id";"feature_group";"validity";"predictor_count";"missing_predictor_count";"reason"];
provenanceColumns=["logical_id";"configuration";"image_map_path";"image_manifest_path";"image_file_sha256";"stage10_payload_sha256";"mapped_word_count";"source"];
featureTable=s16_4_import_csv_table(featurePath,featureColumns,"features.csv");
validity=s16_4_import_csv_table(validityPath,validityColumns,"feature_validity.csv");
provenance=s16_4_import_csv_table(provenancePath,provenanceColumns,"feature_provenance.csv");
featureIDs=string(featureTable{:,'logical_id'});
provenanceIDs=string(provenance{:,'logical_id'});
s16_4_validate_identity_join(ids,featureIDs,"features.csv");
s16_4_validate_identity_join(ids,provenanceIDs,"feature_provenance.csv");
if numel(unique(featureIDs))~=196||~isequal(sort(featureIDs),sort(ids))
    error('Stage16:FeatureIdentity','Feature rows do not match exact training IDs.');
end
if numel(unique(provenanceIDs))~=196||~isequal(sort(provenanceIDs),sort(ids))
    error('Stage16:FeatureProvenance','Feature provenance IDs are invalid.');
end
[~,loc]=ismember(ids,featureIDs); featureTable=featureTable(loc,:);
[~,loc]=ismember(ids,provenanceIDs); provenance=provenance(loc,:);
validityIDs=string(validity{:,'logical_id'}); validityGroups=string(validity{:,'feature_group'});
expectedValidityGroups=unique(string({schema.feature_dictionary.group}));
validityKeys=validityIDs+"|"+validityGroups;
expectedValidityKeys=reshape(ids+"|"+expectedValidityGroups,[],1);
if height(validity)~=196*numel(expectedValidityGroups)||numel(unique(validityKeys))~=height(validity)|| ...
        ~isequal(sort(validityKeys),sort(expectedValidityKeys))
    error('Stage16:FeatureValidity','Feature validity rows are incomplete or duplicated.');
end
validityState=string(validity{:,'validity'});
if any(~ismember(validityState,["complete_image","known_pre_execution","conservatively_discovered","unavailable"]))
    error('Stage16:FeatureValidity','Feature validity contains an undocumented status.');
end
statusIDs=string(featureStatus.logical_id); [~,statusLoc]=ismember(validityIDs,statusIDs);
for i=1:height(validity)
    if validityGroups(i)=="byte_summary", expectedState="complete_image";
    elseif validityGroups(i)=="known_configuration", expectedState="known_pre_execution";
    elseif featureStatus.semantic_predictors_available(statusLoc(i)), expectedState="conservatively_discovered";
    else, expectedState="unavailable"; end
    if validityState(i)~=expectedState
        error('Stage16:FeatureValidity','Per-group validity state contradicts the producer analysis status.');
    end
end
configsByID=containers.Map(cellstr(string(provenance{:,'logical_id'})),cellstr(string(provenance{:,'configuration'})));
config=strings(numel(ids),1); for i=1:numel(ids), config(i)=string(configsByID(char(ids(i)))); end
provConfig=string(provenance{:,'configuration'}); mappedWords=str2double(string(provenance{:,'mapped_word_count'}));
imageHashes=string(provenance{:,'image_file_sha256'}); payloadHashes=string(provenance{:,'stage10_payload_sha256'});
if any(~ismember(provConfig,string(schema.configurations(:))))||any(~isfinite(mappedWords)|mappedWords<0|mappedWords~=floor(mappedWords))|| ...
        any(cellfun(@(x)isempty(regexp(x,'^[0-9a-fA-F]{64}$','once')),cellstr(imageHashes)))|| ...
        any(cellfun(@(x)isempty(regexp(x,'^[0-9a-fA-F]{64}$','once')),cellstr(payloadHashes)))
    error('Stage16:FeatureProvenance','Feature provenance contains invalid configuration, word count, or SHA-256 values.');
end
allowedConfig=string(schema.configurations(:));
if any(~ismember(config,allowedConfig)), error('Stage16:UnknownConfiguration','Training configuration outside v1.4 schema.'); end
configColumns="configuration_"+replace(allowedConfig,["+","-"],"_");
if ~all(ismember(configColumns,string(featureTable.Properties.VariableNames)))
    error('Stage16:FeatureConfiguration','Feature export lacks producer-defined configuration indicators.');
end
configMatrix=false(numel(ids),numel(allowedConfig));
for j=1:numel(allowedConfig)
    q=str2double(string(featureTable.(configColumns(j))));
    if any(~ismember(q,[0 1])), error('Stage16:FeatureConfiguration','Configuration indicator is not binary.'); end
    configMatrix(:,j)=logical(q);
end
for i=1:numel(ids)
    j=find(allowedConfig==config(i),1);
    if sum(configMatrix(i,:))~=1||~configMatrix(i,j)
        error('Stage16:FeatureConfiguration','Configuration indicators do not encode provenance configuration exactly.');
    end
end
allFeatureNames=string(schema.predictor_allowlist(:)); allNumeric=nan(numel(ids),numel(allFeatureNames));
for j=1:numel(allFeatureNames)
    values=string(featureTable.(char(allFeatureNames(j)))); numeric=str2double(values);
    malformed=~ismissing(values)&strlength(values)>0&isnan(numeric); malformed(ismissing(values))=false;
    if any(malformed)||any(isinf(numeric)), error('Stage16:FeatureNumeric','Feature column %s contains malformed or infinite numeric data.',allFeatureNames(j)); end
    allNumeric(:,j)=numeric;
end
dictNames=string({schema.feature_dictionary.name}); dictGroups=string({schema.feature_dictionary.group});
for i=1:height(validity)
    idrow=find(ids==validityIDs(i),1); cols=find(dictGroups==validityGroups(i)); names=dictNames(cols);
    [present,loc]=ismember(names,allFeatureNames);
    if ~all(present), error('Stage16:FeatureValidity','Validity group references predictors outside v1.4 schema.'); end
    predictorCount=str2double(string(validity.predictor_count(i)));
    missingCount=str2double(string(validity.missing_predictor_count(i)));
    actualMissing=sum(isnan(allNumeric(idrow,loc)));
    if ~isfinite(predictorCount)||~isfinite(missingCount)||predictorCount~=numel(cols)|| ...
            missingCount~=actualMissing||((actualMissing>0)~=(validityState(i)=="unavailable"))
        error('Stage16:FeatureValidity','Feature validity counts/status disagree with explicit predictor missingness.');
    end
end
if featureSet=="frozen_original"
    featureNames=authorized(authorized~="configuration");
else
    featureNames=string(schema.predictor_allowlist(:)); featureNames=featureNames(~startsWith(featureNames,"configuration_"));
end
if any(~ismember(featureNames,string(featureTable.Properties.VariableNames)))
    error('Stage16:FeatureColumns','Expected model feature columns are missing.');
end
if featureSet=="enriched_v1_4"
    expected=string(pairedSets.static_v1_4_enriched.numeric_static_predictors(:));
    if ~isequal(featureNames,expected)||numel(string(pairedSets.static_v1_4_enriched.schema_predictor_allowlist))~=77
        error('Stage16:AmendmentSchema','Amended v1.4 predictor definition is inconsistent with schema.');
    end
end
raw=zeros(196,numel(featureNames));
for j=1:numel(featureNames), raw(:,j)=str2double(string(featureTable.(featureNames(j)))); end
if any(isinf(raw),'all'), error('Stage16:FeatureNumeric','Infinite model feature detected.'); end

binPath=fullfile(dataDir,'bin_dictionary.csv');
binColumns=["bin_id";"dictionary_version";"coverage_class";"definition";"applicable_configurations";"evidence_source";"reachability";"reachability_reason"];
bins=s16_4_import_csv_table(binPath,binColumns,"bin_dictionary.csv");
binIDs=string(bins{:,'bin_id'}); applicableConfigurations=string(bins{:,'applicable_configurations'});
if height(bins)~=316||numel(unique(binIDs))~=316||any(ismissing(binIDs)|strlength(binIDs)==0), error('Stage16:BinDictionary','Frozen 316-bin dictionary changed.'); end
for i=1:height(bins)
    applicable=string(strsplit(applicableConfigurations(i),"|"));
    if strlength(applicableConfigurations(i))>0&&any(~ismember(applicable,allowedConfig))
        error('Stage16:BinDictionary','Coverage dictionary contains an unknown configuration applicability value.');
    end
end
% Input hashes are recorded as bytes; label/cost CSV row values are never parsed unless ID is authorized.
labelPath=fullfile(dataDir,'coverage_labels.csv'); costPath=fullfile(dataDir,'execution_costs.csv');
labelHash=s16_4_sha_file(labelPath,false); costHash=s16_4_sha_file(costPath,false);
authorizedReadStarted=string(datetime('now','TimeZone','UTC','Format','yyyy-MM-dd''T''HH:mm:ss.SSS''Z'''));
labelHeader=["observation_id";"test_id";"simulator";"bin_id";"value";"applicable";"available";"state"];
costHeader=["observation_id";"test_id";"simulator";"observed_cycles";"cycles_unit";"cycles_source";"runtime_seconds";"runtime_unit";"runtime_source";"status"];
labelRead=s16_4_read_authorized_long_csv(labelPath,ids,2,8,labelHeader);
costRead=s16_4_read_authorized_long_csv(costPath,ids,2,10,costHeader);
labelTable=cellRowsTable(labelRead.rows,["observation_id","test_id","simulator","bin_id","value","applicable","available","state"]);
costTable=cellRowsTable(costRead.rows,["observation_id","test_id","simulator","observed_cycles","cycles_unit","cycles_source","runtime_seconds","runtime_unit","runtime_source","status"]);
if any(~ismember(string(labelTable.simulator),["xsim","verilator"]))||any(~ismember(string(labelTable.state),["observed_hit","observed_zero","unavailable","inapplicable","unsupported"]))
    error('Stage16:LabelState','Unexpected simulator or label state in authorized training rows.');
end
labelObservation=string(labelTable.observation_id); labelObservationJoin=string(labelTable.test_id)+"|"+string(labelTable.simulator);
observationPairs=unique(labelObservation+"|"+labelObservationJoin);
if numel(unique(labelObservation))~=196*2||numel(observationPairs)~=196*2
    error('Stage16:LabelObservationJoin','Each observation_id must identify exactly one authorized test/simulator pair.');
end
if numel(unique(string(costTable.observation_id)))~=height(costTable), error('Stage16:DuplicateCostIdentity','Duplicate authorized cost observation IDs.'); end
labelKeys=string(labelTable.test_id)+"|"+string(labelTable.simulator)+"|"+string(labelTable.bin_id);
costKeys=string(costTable.test_id)+"|"+string(costTable.simulator);
simulators=["verilator";"xsim"];
expectedLabelKeys=reshape(reshape(ids,[],1,1)+"|"+reshape(simulators,1,[],1)+"|"+reshape(binIDs,1,1,[]),[],1);
expectedCostKeys=reshape(ids+"|"+simulators',[],1);
if height(labelTable)~=196*316*2||numel(unique(labelKeys))~=height(labelTable)||~isequal(sort(labelKeys),sort(expectedLabelKeys))|| ...
        any(~ismember(string(labelTable.bin_id),binIDs)), error('Stage16:LabelKeySet','Authorized coverage rows are incomplete, duplicated, or joined to unknown bins.'); end
if height(costTable)~=196*2||numel(unique(costKeys))~=height(costTable)||~isequal(sort(costKeys),sort(expectedCostKeys)), error('Stage16:CostKeySet','Authorized cost rows are incomplete, duplicated, or misjoined.'); end
observedCycles=str2double(string(costTable.observed_cycles));
runtimeText=string(costTable.runtime_seconds); runtimeSeconds=str2double(runtimeText);
badRuntime=~ismissing(runtimeText)&strlength(runtimeText)>0&isnan(runtimeSeconds); badRuntime(ismissing(runtimeText))=false;
if any(~isfinite(observedCycles)|observedCycles<=0)||any(string(costTable.cycles_unit)~="cycle")|| ...
        any(ismissing(string(costTable.status))|strlength(string(costTable.status))==0)|| ...
        any(string(costTable.runtime_unit)~="second")||any(badRuntime)||any(isfinite(runtimeSeconds)&runtimeSeconds<=0)
    error('Stage16:CycleTarget','Authorized costs require positive finite cycle targets and well-typed optional runtime values with explicit units/status.');
end
if ~isequal(sort(unique(string(labelTable.simulator))),["verilator";"xsim"])||~isequal(sort(unique(string(costTable.simulator))),["verilator";"xsim"])
    error('Stage16:SimulatorViews','Both simulator views must be present and separate.');
end
% Mask/value contracts: unavailable is not negative; inapplicable/unsupported are not labels.
app=str2double(string(labelTable.applicable)); avail=str2double(string(labelTable.available)); y=str2double(string(labelTable.value)); state=string(labelTable.state);
if any(~ismember(app,[0 1]))||any(~ismember(avail,[0 1]))
    error('Stage16:LabelMask','Applicability and availability fields must be explicit binary values.');
end
observed=state=="observed_hit"|state=="observed_zero";
if any(observed&(app~=1|avail~=1|~ismember(y,[0 1])))||any(state=="observed_hit"&y~=1)||any(state=="observed_zero"&y~=0)|| ...
   any(state=="unavailable"&(app~=1|avail~=0))||any((state=="inapplicable"|state=="unsupported")&(app~=0|avail~=0))
    error('Stage16:LabelMask','Invalid mask/state/value combination in authorized training labels.');
end
% Resolve the label/dictionary/configuration join in bulk. The former loop
% rescanned the 316-bin dictionary and configuration map for every label row.
[knownBin,binLoc]=ismember(string(labelTable.bin_id),binIDs);
[knownID,idLoc]=ismember(string(labelTable.test_id),ids);
knownConfig=false(size(idLoc));configLoc=zeros(size(idLoc));
if all(knownID),[knownConfig,configLoc]=ismember(config(idLoc),allowedConfig);end
if ~all(knownBin)||~all(knownID)||~all(knownConfig)
    error('Stage16:ApplicabilityJoin','Authorized label rows do not join to a frozen bin, identity, or configuration.');
end
applicabilityMatrix=false(height(bins),numel(allowedConfig));
for bi=1:height(bins)
    applies=string(strsplit(string(bins.applicable_configurations(bi)),"|"));
    applicabilityMatrix(bi,:)=ismember(allowedConfig,applies);
end
knownApplicable=applicabilityMatrix(sub2ind(size(applicabilityMatrix),binLoc,configLoc));
if any(observed&~knownApplicable)||any(state=="unavailable"&~knownApplicable)
    error('Stage16:Applicability','Observed/applicability masks conflict with configuration-based dictionary input.');
end
folds=s16_4_outer_folds(ids,groups,5);
b=struct('root',root,'feature_set',featureSet,'protocol',P,'protocol_sha256',protocolHash, ...
    'feature_schema',schema,'feature_manifest',manifest,'feature_schema_sha256',s16_4_sha_file(schemaPath,true), ...
    'feature_manifest_sha256',s16_4_sha_file(manifestPath,true),'feature_export_dir',string(featureDir), ...
    'feature_table',featureTable,'feature_validity',validity,'feature_status',featureStatus,'feature_provenance',provenance, ...
    'logical_ids',ids,'group_ids',groups,'configuration',config,'allowed_configurations',allowedConfig, ...
    'feature_names',featureNames,'raw_features',raw,'bin_dictionary',bins,'bin_ids',binIDs, ...
    'labels',labelTable,'costs',costTable,'folds',folds,'label_file_sha256',labelHash,'cost_file_sha256',costHash, ...
    'training_label_rows_parsed',height(labelTable),'training_cost_rows_parsed',height(costTable), ...
    'evaluation_label_rows_parsed',0,'evaluation_cost_rows_parsed',0, ...
    'label_access_scan',labelRead,'cost_access_scan',costRead,'authorized_read_started_utc',authorizedReadStarted);
end

function T=cellRowsTable(rows,names)
if isempty(rows), error('Stage16:NoTrainingRows','No authorized rows found in input.'); end
T=cell2table(rows,'VariableNames',cellstr(names));
end

function x=normalizeText(x)
x=strrep(strrep(x,sprintf('\r\n'),sprintf('\n')),sprintf('\r'),sprintf('\n'));
end
