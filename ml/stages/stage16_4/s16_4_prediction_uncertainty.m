function [p,disagreement,ambiguity,predictionStatus,reason,disagreementStatus,ambiguityStatus]=s16_4_prediction_uncertainty(p,disagreement,predictionStatus,applicable,context)
% Validate a row prediction before deriving any numerical uncertainty.
if nargin<5, context=struct(); end
if nargin<4, applicable=true; end
if nargin<3, predictionStatus="fit"; end
p=double(p); disagreement=double(disagreement); predictionStatus=string(predictionStatus);
if ~isscalar(p)||~isscalar(disagreement)||~isscalar(applicable)
    error('Stage16:PredictionContract','Prediction contract requires scalar row values.');
end
sim=ctx(context,'simulator',"unknown"); fold=ctx(context,'outer_fold',NaN); bin=ctx(context,'bin_id',"unknown");
procedure=ctx(context,'procedure',"unknown"); logicalID=ctx(context,'logical_test_id',"unknown");
support=ctx(context,'training_observed_support',NaN); pos=ctx(context,'training_positive_support',NaN); neg=ctx(context,'training_negative_support',NaN);
expectsDisagreement=logical(ctx(context,'expects_disagreement',false));
if ~logical(applicable)
    if ~isnan(p)||~isnan(disagreement), fail('Stage16:PredictionContract',"inapplicable row must have unavailable NaN probability and disagreement"); end
    modelStatus=predictionStatus; p=NaN; disagreement=NaN; predictionStatus="inapplicable";
    reason="configuration_not_applicable; model_status="+modelStatus;
    disagreementStatus="unavailable_inapplicable"; ambiguityStatus="unavailable_inapplicable"; ambiguity=NaN; return
end
if predictionStatus=="explicit_abstention_no_training_labels"
    if ~isnan(p)||~isnan(disagreement), fail('Stage16:PredictionContract',"explicit abstention must have unavailable NaN probability and disagreement"); end
    p=NaN; disagreement=NaN; reason=predictionStatus; disagreementStatus="unavailable_abstention";
    ambiguityStatus="unavailable_abstention"; ambiguity=NaN; return
end
if ~isfinite(p), fail('Stage16:PredictionNonfinite',"valid prediction has NaN or Inf probability"); end
if p<0||p>1, fail('Stage16:PredictionRange',"valid prediction probability is outside [0,1]"); end
if isfinite(disagreement)
    if disagreement<0||~expectsDisagreement, fail('Stage16:DisagreementRange',"ensemble disagreement is invalid for this model procedure"); end
    disagreementStatus="available";
else
    if ~isnan(disagreement)||expectsDisagreement, fail('Stage16:DisagreementRange',"ensemble disagreement is nonfinite or missing for an ensemble prediction"); end
    disagreementStatus="not_provided_for_procedure";
end
ambiguity=s16_4_probability_ambiguity(p); predictionStatus=string(predictionStatus);
reason=predictionStatus; ambiguityStatus="available";
    function fail(id,detail)
        error(id,'Invalid prediction: simulator=%s outer_fold=%g bin_id=%s procedure=%s logical_test_id=%s probability=%.17g prediction_status=%s reason=%s training_support=%g positive=%g negative=%g detail=%s', ...
            sim,fold,bin,procedure,logicalID,p,predictionStatus,predictionStatus,support,pos,neg,detail);
    end
end
function v=ctx(s,name,default)
if isfield(s,name), v=s.(name); else, v=default; end
end
