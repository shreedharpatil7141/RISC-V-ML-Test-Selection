function s16_7b_write_json_atomic(path,value)
% Atomically serialize a MATLAB value as exactly one UTF-8 JSON document.
% This API accepts MATLAB values only; char/string values become JSON strings.
% NaN denotes a missing numeric value and is encoded as JSON null. Inf is rejected.
path=string(path);
if ~isscalar(path)||strlength(path)==0
    error('Stage16:JsonPath','JSON output path must be a nonempty scalar path.');
end
try
    validateJsonValue(value);
    text=jsonencode(value,'ConvertInfAndNaN',true);
catch ex
    error('Stage16:JsonEncode','Value cannot be represented as strict JSON: %s',ex.message);
end
if ~ischar(text)||~isrow(text)
    error('Stage16:JsonEncode','JSON encoder did not return a character row.');
end
tmp=path+".tmp";
fid=fopen(tmp,'w','n','UTF-8');
if fid<0,error('Stage16:JsonOpen','Cannot open temporary JSON file: %s',tmp);end
try
    bytes=unicode2native(text,'UTF-8');
    count=fwrite(fid,bytes,'uint8');
    if count~=numel(bytes),error('Stage16:JsonWrite','Short UTF-8 write to %s.',tmp);end
    [message,errorNumber]=ferror(fid);
    if errorNumber~=0,error('Stage16:JsonWrite','UTF-8 write failed for %s: %s',tmp,message);end
    closeStatus=fclose(fid);fid=-1;
    if closeStatus~=0,error('Stage16:JsonClose','Failed to close temporary JSON file: %s',tmp);end
catch ex
    if fid>=0,fclose(fid);end
    rethrow(ex);
end
[ok,msg]=movefile(tmp,path,'f');
if ~ok,error('Stage16:JsonRename','Atomic JSON rename failed for %s: %s',path,msg);end
end

function validateJsonValue(value)
if isnumeric(value)
    if ~isreal(value)||any(isinf(value(:)))
        error('Stage16:JsonValue','JSON numeric values must be real and may not contain Inf.');
    end
elseif islogical(value)||ischar(value)
    return
elseif isstring(value)
    if any(ismissing(value(:))),error('Stage16:JsonValue','Missing strings are not valid JSON values.');end
elseif iscell(value)
    for i=1:numel(value),validateJsonValue(value{i});end
elseif istable(value)
    validateJsonValue(table2struct(value));
elseif isstruct(value)
    fields=fieldnames(value);
    for i=1:numel(value)
        for j=1:numel(fields),validateJsonValue(value(i).(fields{j}));end
    end
elseif isempty(value)
    return
else
    error('Stage16:JsonValue','Unsupported MATLAB JSON value type: %s.',class(value));
end
end
