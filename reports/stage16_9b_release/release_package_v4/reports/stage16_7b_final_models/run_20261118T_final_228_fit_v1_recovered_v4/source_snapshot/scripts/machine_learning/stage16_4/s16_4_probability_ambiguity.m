function u = s16_4_probability_ambiguity(p)
p=double(p(:)); if any(~isfinite(p)|p<0|p>1), error('Stage16:UncertaintyInput','Probabilities must be finite in [0,1].'); end
q=min(max(p,1e-15),1-1e-15); u=-(q.*log2(q)+(1-q).*log2(1-q));
end
