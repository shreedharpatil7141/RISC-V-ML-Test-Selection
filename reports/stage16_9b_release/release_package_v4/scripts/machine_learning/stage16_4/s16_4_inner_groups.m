function [fitMask,valMask] = s16_4_inner_groups(groups,outerFold)
% Frozen deterministic one-holdout inner split over outer-training groups.
groups=string(groups(:)); ug=unique(groups);
key=strings(numel(ug),1);
for i=1:numel(ug), key(i)=s16_4_hash("stage16.2-inner-v1|"+outerFold+"|"+ug(i)); end
[~,ord]=sort(key); nVal=max(1,ceil(.20*numel(ug)));
if numel(ug)-nVal<2, error('Stage16:InnerGroups','Fewer than two inner fitting groups remain.'); end
valGroups=ug(ord(1:nVal)); valMask=ismember(groups,valGroups); fitMask=~valMask;
if any(fitMask&valMask)||~all(fitMask|valMask), error('Stage16:InnerGroups','Invalid grouped inner partition.'); end
end
