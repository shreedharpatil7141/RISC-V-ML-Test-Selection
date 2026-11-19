"""Repair only Stage 16.8C predicted-cycle budget trajectories from frozen inputs."""
from __future__ import annotations
import argparse,collections,hashlib,json,math,shutil,statistics,sys
from pathlib import Path

ROOT=Path(__file__).resolve().parents[3]
sys.path.insert(0,str(ROOT/"scripts/machine_learning/stage16_8c"))
import evaluate as ev
from policy_dispatch import order as frozen_order
from policy_replay import PolicyState

SOURCE=ROOT/"reports/stage16_8c_evaluation/run_frozen_final_v7"
PREP=ev.PREP;MODEL=ev.MODEL;SAVED=ev.SAVED
EXPECTED_REPORT_SHA="7d632632f6decd3dec680df4541190274397d3b415c47c039c30b95ce5f733f6"
EXPECTED_QUALIFICATION_SHA="6ba7119352062ddaaef857f83e4d14bcd87f7665887870fc4370f8e6e052e3ce"
EXPECTED_SCOPE=(640,1920)
QUALIFICATION=ROOT/"reports/stage16_9a_audits/run_final_results_v3/qualification_record.json"

def read(p):return json.loads(p.read_text(encoding="utf-8"))
def write(p,x):p.write_text(json.dumps(x,indent=2,sort_keys=True,allow_nan=False)+"\n",encoding="utf-8",newline="\n")
def sha(p):return ev.sha(p)
def close(a,b,tol=1e-9):return a is None and b is None or a is not None and b is not None and abs(float(a)-float(b))<=tol*max(1,abs(float(a)),abs(float(b)))

def counts(rows):
    return {s:sum(r["target_status"]==s for r in rows) for s in ("initially_satisfied","attained_within_budget","attained_after_observed_cost_overrun","not_attained","not_evaluable")}

def ensure_authority():
    report_path=SOURCE/"evaluation_report.json"
    if sha(report_path)!=EXPECTED_REPORT_SHA:raise ValueError("authoritative v7 report SHA-256 mismatch")
    report=read(report_path)
    if sha(QUALIFICATION)!=EXPECTED_QUALIFICATION_SHA:raise ValueError("Stage 16.9A v7 qualification changed; refusing repair against different authority")
    for name,digest in report["artifact_sha256"].items():
        if sha(SOURCE/name)!=digest:raise ValueError(f"authoritative v7 artifact changed: {name}")
    original_validation=read(SOURCE/"saved_validation.json")
    if original_validation.get("status")!="PASS":raise ValueError("original saved evaluation validation is not PASS")
    data=ev.validate_inputs(PREP,MODEL,SAVED)
    return report,data,original_validation

def matrix_key_run(r):
    return (r["simulator"],r["coverage_feature_set"],r["cost_feature_set"],r["policy"],r["seed"],r["initial_state"],r["budget_spec"]["kind"],r["budget_spec"]["value"])

def recompute_affected(data,old_runs,matrix):
    affected=[r for r in old_runs if r["budget_spec"]["kind"]=="predicted_cycles_fraction"]
    if len(affected)!=EXPECTED_SCOPE[0]:raise ValueError(f"predicted-cycle trajectory scope changed: {len(affected)} expected {EXPECTED_SCOPE[0]}; stopping before expansion")
    target_n=sum(1 for x in read(SOURCE/"policy_results.json")["records"] if x["budget_spec"]["kind"]=="predicted_cycles_fraction")
    if target_n!=EXPECTED_SCOPE[1]:raise ValueError(f"predicted-cycle target row scope changed: {target_n} expected {EXPECTED_SCOPE[1]}; stopping before expansion")
    grid={(r["simulator"],r["coverage_feature_set"],r["cost_feature_set"],r["policy"],r["seed"],r["initial_state"],r["budget_spec"]["value"]):r for r in affected}
    if len(grid)!=len(affected):raise ValueError("duplicate predicted-cycle trajectory key")
    repaired=[]
    for sim in ("xsim","verilator"):
      for cf,kf in ev.PAIRS:
       outcomes,rows=ev._pool(data,sim,cf,kf);candidates=ev._policy_candidates(data,sim,cf,kf,rows)
       poolpred=sum(float(rows[i]["cycle"]["predicted_cycles"]) for i in data["ids"] if rows[i]["cycle"].get("predicted_cycles") is not None and float(rows[i]["cycle"]["predicted_cycles"])>0)
       for instance in matrix["policy_instances"]:
        policy,seed=instance["policy"],instance["seed"]
        for initial in ev.INITIALS:
         for fraction in (.25,.5,.75,1.0):
          key=(sim,cf,kf,policy,seed,initial,fraction)
          if key not in grid:raise ValueError(f"predicted-cycle source trajectory key missing: {key}")
          budget=fraction*poolpred
          run=ev._run_one(data,sim,cf,kf,policy,seed,initial,"predicted_cycles",budget,outcomes,rows,candidates)
          run["budget_spec"]={"kind":"predicted_cycles_fraction","value":fraction}
          run["repair_semantics"]="recomputed_with_frozen_stage16_5_skip_and_continue_helper"
          repaired.append(run)
    if len(repaired)!=EXPECTED_SCOPE[0] or {matrix_key_run(r) for r in repaired}!={matrix_key_run(r) for r in affected}:
        raise ValueError("recomputed predicted-cycle key set differs from the sealed 640-row scope")
    return repaired

def rebuild_target_rows(runs,old_rows,metadata):
    byrun={matrix_key_run(r):r for r in runs};retained=[r for r in old_rows if r["budget_spec"]["kind"]!="predicted_cycles_fraction"]
    if len(retained)!=3360:raise ValueError(f"unaffected target-row count changed: {len(retained)} expected 3360")
    changed=[]
    for run in runs:
        if run["budget_spec"]["kind"] != "predicted_cycles_fraction":
            continue
        fam=collections.Counter(metadata[i]["template_family"] for i in run["selected_ids"])
        for target in (.9,.95,1.0):
            key=str(target)
            changed.append({"simulator":run["simulator"],"coverage_feature_set":run["coverage_feature_set"],"cost_feature_set":run["cost_feature_set"],"policy":run["policy"],"role":run["role"],"seed":run["seed"],"initial_state":run["initial_state"],"budget_spec":run["budget_spec"],"budget_kind":"predicted_cycles","budget":run["budget"],"target_fraction":target,"pool_union_count_evaluator_only":run["pool_union_count_evaluator_only"],"required_bins":run["required_bins"][key],"covered_bin_count":run["covered_bin_count"],"target_status":run["target_status"][key],"selected_count":run["selected_count"],"observed_cycles":run["observed_cycles"],"predicted_cycles":run["predicted_cycles"],"budget_overrun":run["budget_overrun"],"stopping_reason":run["stopping_reason"],"family_selection_counts":dict(sorted(fam.items()))})
    if len(changed) != EXPECTED_SCOPE[1]:
        raise ValueError(f"rebuilt predicted-cycle target-row count changed: {len(changed)} expected {EXPECTED_SCOPE[1]}")
    return retained+changed

def independent_validate(out,data,old_runs,old_rows):
    report=read(out/"evaluation_report.json");runs=read(out/"policy_runs.json")["runs"];rows=read(out/"policy_results.json")["records"]
    if len(runs)!=1760 or len(rows)!=5280:raise ValueError("repair result matrix dimensions mismatch")
    new_bykey={matrix_key_run(r):r for r in runs};old_unaffected={matrix_key_run(r):r for r in old_runs if r["budget_spec"]["kind"]!="predicted_cycles_fraction"}
    new_unaffected={matrix_key_run(r):r for r in runs if r["budget_spec"]["kind"]!="predicted_cycles_fraction"}
    if new_unaffected!=old_unaffected:raise ValueError("unaffected trajectories changed semantically")
    old_unaffected_rows={(r["simulator"],r["coverage_feature_set"],r["cost_feature_set"],r["policy"],r["seed"],r["initial_state"],r["budget_spec"]["kind"],r["budget_spec"]["value"],r["target_fraction"]):r for r in old_rows if r["budget_spec"]["kind"]!="predicted_cycles_fraction"}
    new_unaffected_rows={(r["simulator"],r["coverage_feature_set"],r["cost_feature_set"],r["policy"],r["seed"],r["initial_state"],r["budget_spec"]["kind"],r["budget_spec"]["value"],r["target_fraction"]):r for r in rows if r["budget_spec"]["kind"]!="predicted_cycles_fraction"}
    if new_unaffected_rows!=old_unaffected_rows:raise ValueError("unaffected target results changed semantically")
    # Reconstruct each corrected policy order from frozen predictions and only the selected-prefix reveals.
    for key,run in new_bykey.items():
      if run["budget_spec"]["kind"]!="predicted_cycles_fraction":continue
      sim,cf,kf,policy,seed,initial,bkind,fraction=key;outcomes,raw=ev._pool(data,sim,cf,kf);candidates=ev._policy_candidates(data,sim,cf,kf,raw)
      selected=[];covered=set();predicted_spend=0.0;actual_spend=0.0
      for step in run["steps"]:
        idx=len(selected)
        if step["round"]!=idx+1:raise ValueError("repaired trajectory round sequence invalid")
        ident=step["logical_id"]
        if step["selected_for_initial_state"]:
            expected=sorted(data["ids"])[:2] if initial=="two_lowest" else []
            if idx>=len(expected) or ident!=expected[idx]:raise ValueError("repaired initial identity differs from frozen initial set")
            order=[ident]
        else:
            remaining=[x for x in data["ids"] if x not in selected]
            if policy in {"Static heuristic","Random"}:
                static= frozen_order(policy,PolicyState(sim,1,cf,candidates),seed=seed)
                order=[x for x in static if x not in selected]
            elif policy=="Full-suite reference":order=sorted(remaining)
            elif policy=="Greedy actual-label reference":
                left=set(remaining);seen=set(covered);order=[]
                while left:
                    best=min(left,key=lambda i:(-len(outcomes[i]["hits"]-seen),i));order.append(best);seen.update(outcomes[best]["hits"]);left.remove(best)
            else:
                state=PolicyState(sim,1,cf,candidates,frozenset(covered),max(0.0,float(run["budget"])-predicted_spend),"predicted_cycles",tuple(selected))
                order=frozen_order(policy,state,seed=seed)
            if step.get("ranking_order")!=order:raise ValueError(f"frozen ranking mismatch at {key} round {idx}")
            remaining_budget=max(0.0,float(run["budget"])-predicted_spend)
            round_decisions=[x for x in run["predicted_budget_decisions"] if x["round"]==idx]
            for j,d in enumerate(round_decisions):
                if j>=len(order) or d["logical_id"]!=order[j]:raise ValueError("affordability scan order differs from policy ranking")
                cost=float(raw[d["logical_id"]]["cycle"]["predicted_cycles"]);fits=cost<=remaining_budget
                if not close(d["remaining_before"],remaining_budget) or d["affordable"]!=fits:raise ValueError("affordability decision does not match saved predicted cost")
                if fits:
                    if d["action"]!="select_next" or d["logical_id"]!=ident or j!=len(round_decisions)-1:raise ValueError("repaired selection is not first affordable ranking candidate")
                    break
                if d["action"]!="skip_unaffordable":raise ValueError("unaffordable candidate was not logged as skipped")
                if any(a.get("logical_id")==d["logical_id"] and a.get("round")==idx for a in run["selected_only_access_log"]):raise ValueError("skipped candidate was revealed before selection")
            if not round_decisions or not round_decisions[-1]["affordable"]:raise ValueError("selected step lacks a fitting predicted-cost decision")
            if step["covered_bins_visible_before_selection"]!=sorted(covered):raise ValueError("ranker saw unexpected covered-bin state")
        if ident not in data["ids"] or ident in selected:raise ValueError("duplicate/out-of-pool repaired selection")
        # Selected reveal only: this is the only point where actual outcomes enter this independent checker.
        rev=outcomes[ident];gain=set(rev["hits"])-covered
        if set(step["new_bins"])!=gain:raise ValueError("repaired selected reveal coverage gain mismatch")
        covered.update(gain);selected.append(ident);actual_spend+=rev["cost"]
        pc=raw[ident]["cycle"].get("predicted_cycles");predicted_spend+=float(pc or 0)
        access=next((x for x in run["selected_only_access_log"] if x.get("round")==idx and x.get("logical_id")==ident and x.get("authorized")),None)
        if access is None:raise ValueError("selected reveal missing from audit log")
      if selected!=run["selected_ids"] or not close(actual_spend,run["observed_cycles"]) or not close(predicted_spend,run["predicted_cycles"]):raise ValueError("repaired selections or cost totals mismatch")
      if predicted_spend>float(run["budget"])+1e-8:raise ValueError("repaired predicted spend exceeds allowance")
      if run["stopping_reason"]=="no_remaining_candidate_fits_predicted_budget":
          final_round=len(selected)
          checks=[d for d in run["predicted_budget_decisions"] if d["round"]==final_round]
          remaining=[i for i in data["ids"] if i not in selected]
          if policy in {"Static heuristic","Random"}:
              base=frozen_order(policy,PolicyState(sim,1,cf,candidates),seed=seed);final_order=[i for i in base if i not in selected]
          elif policy=="Full-suite reference":final_order=sorted(remaining)
          elif policy=="Greedy actual-label reference":
              left=set(remaining);seen=set(covered);final_order=[]
              while left:
                  best=min(left,key=lambda i:(-len(outcomes[i]["hits"]-seen),i));final_order.append(best);seen.update(outcomes[best]["hits"]);left.remove(best)
          else:final_order=frozen_order(policy,PolicyState(sim,1,cf,candidates,frozenset(covered),0.0,"predicted_cycles",tuple(selected)),seed=seed)
          if [x["logical_id"] for x in checks]!=final_order or any(d["affordable"] for d in checks):raise ValueError("no-fit stop not supported by all remaining affordability decisions")
      # Reconstruct target union and status from selected-only reveals plus evaluator-side full-pool union.
      union=set().union(*(o["hits"] for o in outcomes.values()));initial_ids=sorted(data["ids"])[:2] if initial=="two_lowest" else []
      initial_hits=set().union(*(outcomes[i]["hits"] for i in initial_ids)) if initial_ids else set()
      for fraction in (.9,.95,1.0):
          required=math.ceil(fraction*len(union));status="initially_satisfied" if len(initial_hits & union)>=required else "attained_within_budget" if len(covered & union)>=required else "not_attained"
          if status=="attained_within_budget" and actual_spend>float(run["budget"]):status="attained_after_observed_cost_overrun"
          k=str(fraction)
          if run["required_bins"][k]!=required or run["target_status"][k]!=status:raise ValueError("repaired target arithmetic/status mismatch")
          target=next(x for x in rows if x["simulator"]==sim and x["coverage_feature_set"]==cf and x["cost_feature_set"]==kf and x["policy"]==policy and x["seed"]==seed and x["initial_state"]==initial and x["budget_spec"]["value"]==run["budget_spec"]["value"] and x["target_fraction"]==fraction)
          if target["required_bins"]!=required or target["target_status"]!=status or target["covered_bin_count"]!=len(covered & union):raise ValueError("repaired target-row record mismatch")
    # Report-integrity and artifact verification, without rerunning the Stage 16.8C evaluator.
    for name,digest in report["artifact_sha256"].items():
        if sha(out/name)!=digest:raise ValueError(f"repair artifact hash mismatch: {name}")
    if len([x for x in rows if x["budget_spec"]["kind"]=="predicted_cycles_fraction"])!=1920:raise ValueError("repaired predicted target row count mismatch")
    return {"status":"PASS","trajectory_count":len(runs),"predicted_trajectories_repaired":640,"predicted_target_rows_repaired":1920,"unaffected_trajectories_semantically_equal":1120,"unaffected_target_rows_semantically_equal":3360,"artifact_hashes_verified":len(report["artifact_sha256"])}

def make_report(out,old_runs,new_runs,old_rows,new_rows,source_report):
    op=[r for r in old_rows if r["budget_spec"]["kind"]=="predicted_cycles_fraction"];np=[r for r in new_rows if r["budget_spec"]["kind"]=="predicted_cycles_fraction"]
    changed_runs=0
    oldmap={matrix_key_run(r):r for r in old_runs if r["budget_spec"]["kind"]=="predicted_cycles_fraction"}
    for r in new_runs:
        if r["budget_spec"]["kind"]=="predicted_cycles_fraction" and oldmap[matrix_key_run(r)]["selected_ids"]!=r["selected_ids"]:changed_runs+=1
    st_old,st_new=counts(op),counts(np)
    all_old=counts(old_rows);all_new=counts(new_rows)
    by_target_fraction=[]
    for fraction in (.9,.95,1.0):
        old_at=[r for r in op if r["target_fraction"]==fraction]
        new_at=[r for r in np if r["target_fraction"]==fraction]
        by_target_fraction.append({"target_fraction":fraction,"denominator":len(old_at),"original":counts(old_at),"corrected":counts(new_at)})
    policies=[]
    for policy in ev.POLICIES:
        old=[r for r in op if r["policy"]==policy];new=[r for r in np if r["policy"]==policy]
        seeds=(16501,16502,16503) if policy=="Random" else (None,)
        for seed in seeds:
            a=[r for r in old if r["seed"]==seed];b=[r for r in new if r["seed"]==seed]
            policies.append({"policy":policy,"seed":seed,"denominator":len(a),"original":counts(a),"corrected":counts(b)})
    report={"schema_id":"stage16.8c-predicted-budget-repair-report-v1","status":"PASS","repair_successor_of":"reports/stage16_8c_evaluation/run_frozen_final_v7","original_report_sha256":EXPECTED_REPORT_SHA,"matrix_cells":5280,"trajectories":1760,"affected_predicted_cycle_trajectories":640,"affected_predicted_cycle_target_rows":1920,"unaffected_trajectories_reused":1120,"unaffected_target_rows_reused":3360,"changed_selected_sequences":changed_runs,"original_predicted_target_status_counts":st_old,"corrected_predicted_target_status_counts":st_new,"original_all_mode_target_status_counts":all_old,"corrected_all_mode_target_status_counts":all_new,"policy_predicted_mode_outcomes_by_policy_and_seed":policies,"unchanged_test_count_and_sequential_mode_semantics":True,"predictive_metrics_copy_sha256":sha(out/"predictive_metrics.json"),"cycle_metrics_unchanged":True,"actual_cost_remains_pipeline_test_result_cycles":True,"simulator_reruns":0,"inference_runs":0,"model_fits":0,"full_evaluation_runs":0,"qualification_v3_retained":True,"release_readiness":"HOLD_WITH_LIMITATIONS","remaining_blockers":["No policy-level duplicate-image or family-weighted sensitivity was performed.","Cycle prediction diagnostics remain negative R-squared with broad 90% intervals on 18 observations.","No measured host-runtime savings or calibrated target-success probability is available."],"limitations":["Host runtime was not measured.","Coverage and cycle models use earlier-revision training observations; corpus correction followed ISS inspection and corrected RTL was evaluated.","No policy-level duplicate-image/family-weighted sensitivity was performed.","No target-success probability calibration is established."],"original_evaluation_report_artifact_hashes":source_report["artifact_sha256"]}
    report["predicted_target_status_denominator"]=len(op)
    report["predicted_target_status_by_fraction"]=by_target_fraction
    return report

def repair(output:Path):
    output=output if output.is_absolute() else ROOT/output
    if output.exists():raise FileExistsError(f"refusing existing repair output {output}")
    source_report,data,_=ensure_authority();matrix=read(SOURCE/"experiment_matrix.json");old_runs=read(SOURCE/"policy_runs.json")["runs"];old_rows=read(SOURCE/"policy_results.json")["records"]
    # Scope guard is deliberately before output creation or any replay.
    nrun=sum(r["budget_spec"]["kind"]=="predicted_cycles_fraction" for r in old_runs);nrow=sum(r["budget_spec"]["kind"]=="predicted_cycles_fraction" for r in old_rows)
    if (nrun,nrow)!=EXPECTED_SCOPE:raise ValueError(f"affected scope {(nrun,nrow)} differs from frozen expectation {EXPECTED_SCOPE}; stopping without broadening")
    repaired=recompute_affected(data,old_runs,matrix);rmap={matrix_key_run(r):r for r in repaired}
    combined=[rmap.get(matrix_key_run(r),r) for r in old_runs]
    if any(matrix_key_run(r) not in rmap for r in old_runs if r["budget_spec"]["kind"]=="predicted_cycles_fraction"):raise ValueError("some affected runs were not replaced")
    metadata={x["logical_id"]:x for x in read(PREP/"pre_execution_metadata.json")};target_rows=rebuild_target_rows(combined,old_rows,metadata)
    # Exact semantic preservation for the unaffected partition.
    if [x for x in combined if x["budget_spec"]["kind"]!="predicted_cycles_fraction"]!=[x for x in old_runs if x["budget_spec"]["kind"]!="predicted_cycles_fraction"]:raise ValueError("unaffected trajectory object changed before serialization")
    if [x for x in target_rows if x["budget_spec"]["kind"]!="predicted_cycles_fraction"]!=[x for x in old_rows if x["budget_spec"]["kind"]!="predicted_cycles_fraction"]:raise ValueError("unaffected target result changed before serialization")
    output.mkdir(parents=True,exist_ok=False)
    for name in ("experiment_matrix.json","predictive_metrics.json"):
        shutil.copyfile(SOURCE/name,output/name)
    write(output/"policy_runs.json",{"schema_id":"stage16.8c-policy-runs-v1","runs":combined})
    write(output/"policy_results.json",{"schema_id":"stage16.8c-target-policy-results-v1","records":target_rows})
    original_prov=read(SOURCE/"provenance.json")
    provenance={"schema_id":"stage16.8c-repair-provenance-v1","successor_of":"reports/stage16_8c_evaluation/run_frozen_final_v7","original_report_sha256":EXPECTED_REPORT_SHA,"original_provenance_sha256":sha(SOURCE/"provenance.json"),"original_evaluator_source_sha256":original_prov.get("evaluator_source_sha256"),"original_observation_hashes":original_prov["observation_hashes"],"original_evaluation_freeze_sha256":original_prov["evaluation_freeze_sha256"],"original_model_freeze_sha256":original_prov["model_freeze_sha256"],"original_predictions_sha256":original_prov["predictions_sha256"],"original_policy_orders_sha256":original_prov["policy_orders_sha256"],"repair_tool_hashes":{"repair_predicted_budgets.py":sha(Path(__file__)),"corrected_evaluate.py":sha(ROOT/"scripts/machine_learning/stage16_8c/evaluate.py"),"frozen_policy_helper.py":sha(ROOT/"scripts/machine_learning/stage16_5/policy_replay.py"),"frozen_policy_dispatch.py":sha(ROOT/"scripts/machine_learning/stage16_7b/policy_dispatch.py")},"unaffected_files_reused":{"experiment_matrix.json":sha(SOURCE/"experiment_matrix.json"),"predictive_metrics.json":sha(SOURCE/"predictive_metrics.json")},"repair_scope":{"trajectories":640,"target_rows":1920,"unaffected_trajectories_reused":1120,"unaffected_target_rows_reused":3360},"corrected_budget_semantics":"Stage16.5 take_predicted_cycle_budget: continue past unaffordable candidates; reveal only first fitting selected candidate, then rerank adaptive policies after its selected reveal.","original_provenance":original_prov}
    write(output/"provenance.json",provenance)
    correction=make_report(output,old_runs,combined,old_rows,target_rows,source_report)
    write(output/"repair_manifest.json",{"schema_id":"stage16.8c-repair-manifest-v1","status":"PREDICTED_CYCLE_BUDGET_REPAIRED","source_report_sha256":EXPECTED_REPORT_SHA,"affected_counts":{"trajectories":640,"target_rows":1920},"reused_counts":{"trajectories":1120,"target_rows":3360},"repair_tool_sha256":sha(Path(__file__)),"corrected_evaluator_sha256":sha(ROOT/"scripts/machine_learning/stage16_8c/evaluate.py")})
    write(output/"correction_report.json",correction)
    md=render_report(correction)
    (output/"correction_report.md").write_text(md,encoding="utf-8",newline="\n")
    report={"schema_id":"stage16.8c-evaluation-repair-report-v1","status":"PASS","identity_count":18,"unique_image_count":15,"family_count":6,"matrix_cell_count":5280,"trajectory_count":1760,"predicted_cycle_trajectories_repaired":640,"predicted_cycle_target_rows_repaired":1920,"predictive_metric_records":8,"successor_directory":str(output.relative_to(ROOT)),"release_readiness":"HOLD_WITH_LIMITATIONS","remaining_blockers":["No policy-level duplicate-image or family-weighted sensitivity was performed.","Cycle prediction diagnostics remain negative R-squared with broad 90% intervals on 18 observations.","No measured host-runtime savings or calibrated target-success probability is available."],"artifact_sha256":{n:sha(output/n) for n in ("experiment_matrix.json","predictive_metrics.json","policy_runs.json","policy_results.json","provenance.json","repair_manifest.json","correction_report.json","correction_report.md")}}
    write(output/"evaluation_report.json",report)
    validation=independent_validate(output,data,old_runs,old_rows)
    write(output/"saved_validation.json",validation)
    return {"status":"PASS","output":str(output),"validation":validation,"corrected_predicted_status_counts":correction["corrected_predicted_target_status_counts"],"changed_sequences":correction["changed_selected_sequences"]}

def render_report(r):
    o=r["original_predicted_target_status_counts"];n=r["corrected_predicted_target_status_counts"]
    lines=["# Stage 16.8C predicted-cycle budget repair","","## Result","",f"**PASS** — separately versioned successor: `{r['repair_successor_of']}` -> this repair directory.","","Original v7 and Stage 16.9A qualification v3 remain unchanged. The repair reran only the affected predicted-cycle trajectories; it did not run simulation, inference, fitting, or the full evaluation.","","## Defect and scope","","Stage 16.5 `take_predicted_cycle_budget` skips a candidate that does not fit and continues through the ranking. The prior Stage 16.8C evaluator stopped at the first unaffordable candidate. This repair applies the sealed helper, selecting only the first candidate that fits, revealing that selected result, then recomputing adaptive rankings from the selected reveal.","","The frozen matrix guard confirmed 640 predicted-cycle trajectories and 1,920 target rows before replay. The other 1,120 trajectories and 3,360 target rows are reused and were checked for semantic equality. The matrix and predictive metrics files are byte-for-byte copies.","","## Original versus corrected predicted-cycle outcomes","","Denominator is 1,920 target rows in each column; counts are status outcomes, not independent samples.","","| Status | Original v7 | Corrected successor | Change |","|---|---:|---:|---:|"]
    for s in o:lines.append(f"| {s} | {o[s]} | {n[s]} | {n[s]-o[s]} |")
    lines += ["", "### By target fraction", "", "| Target | Denominator | Original within budget | Corrected within budget | Original not attained | Corrected not attained |", "|---:|---:|---:|---:|---:|---:|"]
    for item in r["predicted_target_status_by_fraction"]:
        lines.append(f"| {item['target_fraction']:.0%} | {item['denominator']} | {item['original']['attained_within_budget']} | {item['corrected']['attained_within_budget']} | {item['original']['not_attained']} | {item['corrected']['not_attained']} |")
    lines += ["",f"Changed selected sequences: {r['changed_selected_sequences']} of 640 affected trajectories. Policy/seed denominators and comparisons are detailed in `correction_report.json`.","","The repair rebuilt target rows and mixed-mode aggregates from corrected affected trajectories plus semantically unchanged unaffected rows. Predicted-cycle spending is still compared to predicted allowances; actual observed cycles are reported separately, and any observed-cost overrun remains explicitly classified after selected execution.","","## Unchanged results","","Coverage/cycle prediction metrics are copied unchanged from v7. Test-count and sequential observed-cycle trajectories and their target rows are reused unchanged. Their hashes and semantic objects are retained in provenance and checked by the independent repair validator.","","## Provenance and remaining limits","",f"Original v7 report SHA-256: `{EXPECTED_REPORT_SHA}`.","Original producer/evaluation hashes and distinct repair-tool hashes are recorded separately in `provenance.json`. The v7 qualification remains in place as historical qualification; this successor repairs its predicted-budget defect.","","Bounded release-readiness result: **HOLD_WITH_LIMITATIONS**. Remaining blockers are absent policy-level duplicate/family sensitivity, weak cycle diagnostics (negative R-squared and broad intervals), and no measured host-runtime savings or calibrated target-success probability.","","No host-runtime savings were measured. Models were trained on earlier-revision observations; correction followed ISS inspection, and corrected RTL was evaluated. The corpus is 18 identities, 15 unique images, six families. No policy-level duplicate/family sensitivity or calibrated target-success probability is established.","","This successor is a repaired evaluation artifact, not release packaging. Before release, review the machine-readable validation and the Stage 16.9A qualification record alongside this report.",""]
    return "\n".join(lines)

def main(argv=None):
    ap=argparse.ArgumentParser(description=__doc__);sp=ap.add_subparsers(dest="command",required=True)
    p=sp.add_parser("repair-predicted-budgets");p.add_argument("output",type=Path)
    v=sp.add_parser("validate");v.add_argument("output",type=Path)
    a=ap.parse_args(argv)
    try:
        if a.command=="repair-predicted-budgets":r=repair(a.output)
        else:
            source_report,data,_=ensure_authority();old_runs=read(SOURCE/"policy_runs.json")["runs"];old_rows=read(SOURCE/"policy_results.json")["records"]
            r=independent_validate(a.output if a.output.is_absolute() else ROOT/a.output,data,old_runs,old_rows)
        print(json.dumps(r,sort_keys=True));return 0
    except Exception as e:
        print(f"Stage16.8C repair failed: {type(e).__name__}: {e}",file=sys.stderr);return 2

if __name__=="__main__":raise SystemExit(main())
