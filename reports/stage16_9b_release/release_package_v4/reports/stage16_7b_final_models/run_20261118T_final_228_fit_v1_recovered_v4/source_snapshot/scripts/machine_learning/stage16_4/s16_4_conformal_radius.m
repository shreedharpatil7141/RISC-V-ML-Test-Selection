function [radius,status]=s16_4_conformal_radius(absResidual,coverage)
r=double(absResidual(:)); r=r(isfinite(r));
if ~isscalar(coverage)||~isfinite(coverage)||coverage<=0||coverage>=1, error('Stage16:ConformalLevel','Coverage must be between zero and one.'); end
if isempty(r), radius=NaN; status="insufficient_calibration_residuals"; return; end
r=sort(r); rank=min(numel(r),ceil((numel(r)+1)*coverage)); radius=r(rank); status="empirical_split_conformal_rank_clipped_to_available_n";
end
