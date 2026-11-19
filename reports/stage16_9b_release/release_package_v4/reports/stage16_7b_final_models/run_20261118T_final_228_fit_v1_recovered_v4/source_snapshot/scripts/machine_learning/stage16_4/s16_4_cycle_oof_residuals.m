function [residual,status,foldAssignments]=s16_4_cycle_oof_residuals(raw,configuration,featureNames,logicalIDs,groupIDs,allowedConfigurations,cycleIDs,cycles,family,params)
% Four deterministic grouped cross-fit residual folds, wholly inside the outer-train inner-fit groups.
logicalIDs=string(logicalIDs(:));groupIDs=string(groupIDs(:));cycleIDs=string(cycleIDs(:));cycles=double(cycles(:));
if numel(logicalIDs)~=numel(groupIDs)||size(raw,1)~=numel(logicalIDs)||numel(cycleIDs)~=numel(cycles)||any(~ismember(cycleIDs,logicalIDs))
 error('Stage16:CycleOOFInput','Cycle calibration rows/groups/features do not align.');end
ug=unique(groupIDs);if numel(ug)<5,residual=[];status="insufficient_groups_for_grouped_oof_calibration";foldAssignments=table();return;end
key=strings(numel(ug),1);sz=zeros(numel(ug),1);for i=1:numel(ug),key(i)=s16_4_hash("stage16.4-cycle-cal-v1|"+ug(i));sz(i)=sum(groupIDs==ug(i));end
[~,ord]=sort(key);assigned=zeros(numel(ug),1);load=zeros(4,1);for j=ord(:)',f=find(load==min(load),1,'first');assigned(j)=f;load(f)=load(f)+sz(j);end
fold=zeros(size(logicalIDs));for i=1:numel(ug),fold(groupIDs==ug(i))=assigned(i);end
foldAssignments=table(logicalIDs,groupIDs,fold,'VariableNames',{'logical_test_id','group_id','calibration_fold'});residual=[];
for f=1:4
 isVal=fold==f;isFit=~isVal;if sum(isFit)<2,continue;end
 [prep,~]=s16_4_preprocess_fit(raw(isFit,:),configuration(isFit),featureNames,logicalIDs(isFit),allowedConfigurations);
 trainTarget=ismember(cycleIDs,logicalIDs(isFit));valTarget=ismember(cycleIDs,logicalIDs(isVal));
 if ~any(trainTarget)||~any(valTarget),continue;end
 trainIDs=cycleIDs(trainTarget);trainY=cycles(trainTarget);valIDs=cycleIDs(valTarget);valY=cycles(valTarget);
 [~,fitLoc]=ismember(trainIDs,logicalIDs);[~,valLoc]=ismember(valIDs,logicalIDs);
 [Xfit,~]=s16_4_preprocess_apply(prep,raw(fitLoc,:),configuration(fitLoc),allowedConfigurations);
 [Xval,~]=s16_4_preprocess_apply(prep,raw(valLoc,:),configuration(valLoc),allowedConfigurations);
 model=s16_4_fit_cycle(family,Xfit,trainY,params,16101);pred=s16_4_predict_cycle(model,Xval);residual=[residual;abs(pred-valY)]; %#ok<AGROW>
end
if isempty(residual),status="insufficient_grouped_oof_residuals";else,status="grouped_oof_residuals_inner_fit_only";end
end
