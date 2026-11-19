function T=s16_4_import_csv_table(path,expectedHeaders,tableName)
% Import a documented producer CSV with its literal, prevalidated variable names.
headers=s16_4_validate_csv_header(path,expectedHeaders,tableName);
opts=detectImportOptions(path,'Delimiter',',','VariableNamingRule','preserve');
opts.VariableNamesLine=1;
opts.RowNamesColumn=0;
opts.DataLines=[2 Inf];
names=cellstr(headers(:)');
% Header bytes are validated first. Keep column one as a variable, never row names,
% and bind the exact validated schema by position rather than import heuristics.
opts.VariableNames=names;
opts.SelectedVariableNames=1:numel(names);
opts=setvartype(opts,names,'string');
T=readtable(path,opts);
if ~isequal(string(T.Properties.VariableNames(:)),headers(:))
    error('Stage16:CSVImportNames','Imported names differ from the validated producer header in %s.',tableName);
end
for i=1:numel(names)
    if ~isstring(T.(names{i}))
        error('Stage16:CSVImportType','Imported column %s in %s is not string typed.',names{i},tableName);
    end
end
end
