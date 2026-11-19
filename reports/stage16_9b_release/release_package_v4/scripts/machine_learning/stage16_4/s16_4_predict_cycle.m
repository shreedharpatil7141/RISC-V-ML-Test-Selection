function [prediction,clamped] = s16_4_predict_cycle(model,X)
X=double(X); if any(~isfinite(X),'all'), error('Stage16:CyclePrediction','Cycle predictors must be finite.'); end
switch string(model.kind)
    case "median", raw=repmat(model.value,size(X,1),1);
    case "ridge", raw=[ones(size(X,1),1),X]*model.beta;
    case "fitrtree", raw=predict(model.object,X);
    otherwise, error('Stage16:CycleModel','Unsupported serialized cycle model kind: %s',model.kind);
end
if any(~isfinite(raw)), error('Stage16:CyclePrediction','Cycle regressor returned nonfinite values.'); end
clamped=raw<=0; prediction=raw; prediction(clamped)=model.positive_floor;
end
