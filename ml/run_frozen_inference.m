function result = run_frozen_inference(bundlePath, inputPath, outputPath)
% Active predictor-only entry point. All artifact paths are explicit.
arguments
    bundlePath (1,1) string
    inputPath (1,1) string
    outputPath (1,1) string
end
mlRoot = fileparts(mfilename('fullpath'));
output = string(java.io.File(char(outputPath)).getCanonicalPath());
reports = fullfile(fileparts(mlRoot), 'reports');
if ispc
    isProtected = startsWith(lower(output), lower(string(reports) + filesep));
else
    isProtected = startsWith(output, string(reports) + filesep);
end
if isProtected || isfile(output) || isfolder(output) || ~isfolder(fileparts(output))
    error('Stage16:IntegrationOutput', 'Use a fresh output file in an existing directory outside reports.');
end
if ~isfile(bundlePath) || ~isfile(inputPath)
    error('Stage16:IntegrationInput', 'Provide a materialized bundle and a predictor-only JSON file.');
end
originalPath = path();
restorePath = onCleanup(@() path(originalPath));
addpath(fullfile(mlRoot, 'stages', 'stage16_4'), ...
        fullfile(mlRoot, 'stages', 'stage16_7b'), '-begin');
result = s16_7b_infer_final(bundlePath, inputPath, output);
end
