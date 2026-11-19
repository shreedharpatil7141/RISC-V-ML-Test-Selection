function [X,unseenConfiguration] = s16_4_preprocess_apply(prep,raw,configuration,allowedConfigurations)
raw=double(raw); configuration=string(configuration(:));
if size(raw,2)~=numel(prep.source_feature_names)||numel(configuration)~=size(raw,1)
    error('Stage16:PreprocessShape','Application feature order or row count differs from fitted preprocessing.');
end
if any(isinf(raw),'all'), error('Stage16:PreprocessFinite','Infinite predictor value is forbidden.'); end
if any(~ismember(configuration,string(allowedConfigurations))), error('Stage16:UnknownConfiguration','Unexpected configuration category.'); end
for j=1:size(raw,2)
    if prep.all_missing_training(j), continue; end
    raw(~isfinite(raw(:,j)),j)=prep.median(j);
end
Z=zeros(size(raw,1),sum(prep.keep_numeric));
if any(prep.keep_numeric), Z=(raw(:,prep.keep_numeric)-prep.mean(prep.keep_numeric))./prep.scale(prep.keep_numeric); end
Q=zeros(numel(configuration),numel(prep.configuration_levels));
for j=1:numel(prep.configuration_levels), Q(:,j)=double(configuration==prep.configuration_levels(j)); end
unseenConfiguration=~ismember(configuration,prep.configuration_levels);
X=[Z,Q(:,prep.keep_configuration)];
if any(~isfinite(X),'all'), error('Stage16:PreprocessFinite','Fold preprocessing yielded non-finite values.'); end
end
