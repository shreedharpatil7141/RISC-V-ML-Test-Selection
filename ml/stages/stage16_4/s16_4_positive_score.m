function p=s16_4_positive_score(scores,classNames)
% Select the protocol-positive probability column independent of class order.
if ~isnumeric(scores)||~isreal(scores)||ndims(scores)~=2||any(~isfinite(scores),'all')|| ...
        size(scores,2)~=numel(classNames)||isempty(classNames)
    error('Stage16:PositiveClass','Classifier scores and class names are missing or inconsistent.');
end
if isnumeric(classNames)
    positive=classNames(:)==1;
elseif islogical(classNames)
    positive=classNames(:)==true;
elseif iscategorical(classNames)||isstring(classNames)||iscellstr(classNames)
    names=string(classNames(:));
    positive=names=="positive"|names=="1"|names=="true";
else
    error('Stage16:PositiveClass','Unsupported classifier class-name representation.');
end
if sum(positive)~=1
    error('Stage16:PositiveClass','Classifier must expose exactly one unambiguous positive class.');
end
p=double(scores(:,positive));
if any(p<0|p>1)
    error('Stage16:PositiveClass','Positive-class scores must be probabilities in [0,1].');
end
end
