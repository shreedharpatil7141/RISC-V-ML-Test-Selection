function tf=s16_4_is_recoverable_fit_error(ex)
% Only explicitly identified numerical convergence failures may be recorded
% as failed candidates. Configuration, dispatch, data, toolbox, and prediction
% errors remain fatal and must stop tuning.
if ~isa(ex,'MException')
    error('Stage16:FitErrorClassification','Expected an MException.');
end
tf=ismember(string(ex.identifier),["Stage16:LogisticNumerics","Stage16:CycleNumerics"]);
end
