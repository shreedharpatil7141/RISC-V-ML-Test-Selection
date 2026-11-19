function [threshold,status] = s16_4_threshold(y,p)
y=double(y(:)); p=double(p(:));
if numel(y)~=numel(p)||any(~isfinite(p)|p<0|p>1)||any(~ismember(y,[0 1])), error('Stage16:ThresholdInput','Invalid threshold inputs.'); end
grid=[.25,.5,.75]; threshold=.5;
if isempty(y)||numel(unique(y))<2, status="threshold_default_single_class_or_empty"; return; end
bal=nan(size(grid));
for i=1:numel(grid)
    pred=p>=grid(i); tpr=sum(pred&y==1)/sum(y==1); tnr=sum(~pred&y==0)/sum(y==0); bal(i)=(tpr+tnr)/2;
end
best=max(bal); candidates=find(abs(bal-best)<1e-12); key=[abs(grid(candidates)-.5)',grid(candidates)']; [~,j]=sortrows(key,[1 2]); threshold=grid(candidates(j(1))); status="selected_inner_balanced_accuracy";
end
