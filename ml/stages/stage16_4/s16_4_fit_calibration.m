function [cal,status] = s16_4_fit_calibration(p,y)
p=double(p(:)); y=double(y(:));
cal=struct('method',"identity",'intercept',0,'slope',1,'status',"not_calibrated");
if numel(p)~=numel(y)||any(~isfinite(p))||any(~ismember(y,[0 1])), error('Stage16:CalibrationInput','Invalid calibration inputs.'); end
if numel(y)<10||sum(y==1)<5||sum(y==0)<5, status="not_calibrated_insufficient_inner_support"; return; end
z=log(min(max(p,1e-8),1-1e-8)./(1-min(max(p,1e-8),1-1e-8))); A=[ones(size(z)),z]; b=zeros(2,1);
for i=1:100
    q=1./(1+exp(-max(min(A*b,30),-30))); w=max(q.*(1-q),1e-8);
    step=(A'*(A.*w)+eye(2)*1e-8)\(A'*(q-y)); b=b-step;
    if any(~isfinite(b)), error('Stage16:CalibrationNumerics','Platt fit became nonfinite.'); end
    if norm(step,inf)<1e-8, break; end
end
cal=struct('method',"platt",'intercept',b(1),'slope',b(2),'status',"fit_inner_validation_only"); status="fit";
end
