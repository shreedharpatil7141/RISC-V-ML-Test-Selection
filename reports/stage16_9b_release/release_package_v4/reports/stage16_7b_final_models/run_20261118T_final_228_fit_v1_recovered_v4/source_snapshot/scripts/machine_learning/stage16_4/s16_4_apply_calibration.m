function p = s16_4_apply_calibration(raw,cal)
raw=double(raw(:)); bad=find(~isfinite(raw)|raw<0|raw>1,1);if ~isempty(bad),error('Stage16:CalibrationInput','Cannot calibrate invalid probability at row=%d value=%.17g.',bad,raw(bad));end
z=log(min(max(raw,1e-8),1-1e-8)./(1-min(max(raw,1e-8),1-1e-8)));
p=1./(1+exp(-max(min(cal.intercept+cal.slope*z,30),-30)));
bad=find(~isfinite(p)|p<0|p>1,1);if ~isempty(bad),error('Stage16:CalibrationOutput','Calibration returned invalid probability at row=%d value=%.17g.',bad,p(bad));end
end
