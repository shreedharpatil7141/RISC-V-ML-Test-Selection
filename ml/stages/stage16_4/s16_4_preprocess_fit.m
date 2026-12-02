function [prep,X] = s16_4_preprocess_fit(raw,configuration,featureNames,logicalIDs,allowedConfigurations)
% Fold-only median imputation, constant removal, scaling, and category encoding.
raw=double(raw); configuration=string(configuration(:)); featureNames=string(featureNames(:));
if size(raw,1)~=numel(configuration)||size(raw,2)~=numel(featureNames)||numel(unique(featureNames))~=numel(featureNames)
    error('Stage16:PreprocessShape','Feature/configuration dimensions or names are invalid.');
end
if any(isinf(raw),'all'), error('Stage16:PreprocessFinite','Infinite predictor value is forbidden.'); end
if any(~ismember(configuration,string(allowedConfigurations))), error('Stage16:UnknownConfiguration','Configuration is outside the frozen vocabulary.'); end
p=size(raw,2); med=nan(1,p); mu=nan(1,p); sig=nan(1,p); keep=false(1,p); allMissing=false(1,p); constant=false(1,p);
for j=1:p
    x=raw(:,j); finite=x(isfinite(x));
    if isempty(finite), allMissing(j)=true; continue; end
    med(j)=median(finite); x(~isfinite(x))=med(j); mu(j)=mean(x); sig(j)=std(x,0);
    constant(j)=all(x==x(1));
    if ~constant(j), if sig(j)==0, error('Stage16:Scale','Nonconstant feature has zero scale.'); end; keep(j)=true; end
end
levels=sort(unique(configuration));
if isempty(levels), error('Stage16:ConfigFit','Training partition has no configuration levels.'); end
imputed=raw; for j=1:p, if ~allMissing(j), imputed(~isfinite(imputed(:,j)),j)=med(j); end, end
Z=zeros(size(raw,1),sum(keep)); if any(keep), Z=(imputed(:,keep)-mu(keep))./sig(keep); end
Q=zeros(numel(configuration),numel(levels)); for j=1:numel(levels), Q(:,j)=double(configuration==levels(j)); end
constantConfiguration=all(Q==Q(1,:),1); keepConfiguration=~constantConfiguration; X=[Z,Q(:,keepConfiguration)];
prep=struct('source_feature_names',featureNames,'median',med,'mean',mu,'scale',sig, ...
    'keep_numeric',keep,'all_missing_training',allMissing,'constant_training',constant, ...
    'configuration_levels',levels,'keep_configuration',keepConfiguration, ...
    'constant_configuration_training',constantConfiguration, ...
    'design_columns',[featureNames(keep);"configuration="+levels(keepConfiguration)], ...
    'all_missing_rule',"Drop feature for this fold; record all_missing_training=true.", ...
    'partial_missing_rule',"Median imputation fitted on training rows only.", ...
    'constant_rule',"Remove columns constant after training-only imputation.", ...
    'unseen_known_configuration_rule',"Encode as all-zero train-level one-hot vector and report status; reject values outside frozen vocabulary.", ...
    'fit_logical_ids',string(logicalIDs(:)),'fit_scope',"current_model_training_partition_only");
end
