function [p,forestSpread] = s16_4_predict_coverage(model,X)
X=double(X); if any(~isfinite(X),'all'), error('Stage16:MissingPrediction','Predictors must be finite after fold preprocessing.'); end
forestSpread=nan(size(X,1),1);
switch string(model.kind)
    case {"constant","constant_fallback"}
        p=repmat(model.constant_probability,size(X,1),1);
    case "custom_l2_logistic"
        eta=max(min([ones(size(X,1),1),X]*model.beta,30),-30); p=1./(1+exp(-eta));
    case {"fitctree","TreeBagger"}
        [~,score]=predict(model.object,X);
        p=s16_4_positive_score(score,model.object.ClassNames);
        if model.kind=="TreeBagger"
            trees=model.object.Trees; perTree=nan(size(X,1),numel(trees));
            for t=1:numel(trees)
                [~,st]=predict(trees{t},X);
                perTree(:,t)=s16_4_positive_score(st,trees{t}.ClassNames);
            end
            forestSpread=std(perTree,0,2,'omitnan');
        end
    otherwise
        error('Stage16:CoverageModel','Unsupported serialized coverage model kind: %s',model.kind);
end
p=double(p(:));
bad=find(~isfinite(p)|p<0|p>1,1);
if ~isempty(bad), error('Stage16:CoverageProbability','Coverage model returned invalid probability at row=%d value=%.17g.',bad,p(bad)); end
end
