"""Stage 16.8C frozen prospective evaluation (no fitting or simulation)."""
from __future__ import annotations

import argparse
import csv
import hashlib
import json
import math
import statistics
import sys
from pathlib import Path
from typing import Any

ROOT = Path(__file__).resolve().parents[3]
sys.path[:0] = [str(ROOT / "scripts/machine_learning/stage16_8b"),
                str(ROOT / "scripts/machine_learning/stage16_7b"),
                str(ROOT / "scripts/machine_learning/stage16_5")]
import evaluation_seal_v165 as seal
from policy_replay import PolicyCandidate, PolicyState, NotEvaluable, take_predicted_cycle_budget
from policy_dispatch import order as frozen_order

PREP = ROOT / "reports/stage16_8b_preparations/run_20261119T_final18_corrected_preoutcome_v1"
MODEL = ROOT / "reports/stage16_7b_final_models/run_20261118T_final_228_fit_v1_recovered_v4"
SAVED = ROOT / "reports/stage16_8b_final_observations/run_saved_validation_v6"
PROTOCOL = ROOT / "documentation/machine_learning/stage16/protocol_v1_6_5/protocol.json"
EXPECTED_OBSERVATION_HASHES = {
    "xsim": "40feee8dda3e7c4d0a8dd9564d59256a6e8e4e898f72ab3eb6d36cfa67b69537",
    "verilator": "f3565940c3689dac47f19e863a447fb2800b1b71bfa01ea4df50917cbda55e42",
}
POLICIES = ["Random", "Static heuristic", "Predicted marginal coverage",
            "Cost-aware predicted coverage", "Uncertainty-aware",
            "Hybrid exploration/exploitation", "Full-suite reference",
            "Greedy actual-label reference"]
PAIRS = [("control", "control"), ("enriched", "enriched"),
         ("control", "enriched"), ("enriched", "control")]
INITIALS = ["empty", "two_lowest"]
COVERAGE_STATES = ["observed_hit", "observed_zero", "inapplicable", "unavailable", "unsupported", "not_targeted", "unreachable"]


def sha(path: Path) -> str:
    h = hashlib.sha256()
    with path.open("rb") as f:
        for chunk in iter(lambda: f.read(1024 * 1024), b""):
            h.update(chunk)
    return h.hexdigest()


def read(path: Path) -> Any:
    return json.loads(path.read_text(encoding="utf-8"))


def write(path: Path, value: Any) -> None:
    path.write_text(json.dumps(value, indent=2, sort_keys=True, allow_nan=False) + "\n", encoding="utf-8", newline="\n")


def validate_inputs(prep: Path = PREP, model: Path = MODEL, saved: Path = SAVED) -> dict:
    """Verify all seals and identity/configuration joins before reading outcomes for scoring."""
    freeze = seal.verify_evaluation_freeze(prep, model)
    modelm = read(model / "final_model_bundle_manifest.json")
    validations = read(saved / "saved_run_validation.json")
    if validations.get("status") != "PASS":
        raise ValueError("saved observation validation record is not PASS")
    predictions = read(prep / "predictions.json")["predictions"]
    ids = list(freeze["candidate_ids"])
    if len(ids) != 18 or len(set(ids)) != 18:
        raise ValueError("sealed candidate identities must contain 18 unique values")
    configs = {r["logical_id"]: r["configuration"] for r in read(prep / "pre_execution_metadata.json")}
    pair_set = {(x["coverage_feature_set"], x["cost_feature_set"]) for x in predictions}
    if pair_set != set(PAIRS):
        raise ValueError(f"prediction feature pair matrix differs: {sorted(pair_set)}")
    predmap = {}
    for row in predictions:
        key = (row["simulator"], row["coverage_feature_set"], row["cost_feature_set"], row["logical_id"])
        if key in predmap:
            raise ValueError(f"duplicate frozen prediction {key}")
        predmap[key] = row
    if len(predmap) != 2 * 4 * 18:
        raise ValueError(f"prediction matrix incomplete: {len(predmap)} expected 144")
    observations = {}
    for sim in ("xsim", "verilator"):
        path = saved / f"stage16_8b_{sim}_observations.json"
        digest = sha(path)
        if digest != EXPECTED_OBSERVATION_HASHES[sim]:
            raise ValueError(f"authoritative {sim} observation hash mismatch: {digest}")
        doc = read(path)
        campaign_record=validations.get("campaigns",{}).get(sim,{})
        if campaign_record.get("export_sha256")!=digest or campaign_record.get("status","PASS")!="PASS":
            raise ValueError(f"{sim} saved validation record does not bind the authoritative observation bytes")
        if doc.get("status") != "VALIDATED_EVALUATOR_CONTROLLED" or doc.get("simulator") != sim or doc.get("program_count") != 18:
            raise ValueError(f"{sim} observations lack validated PASS / 18-program status")
        byid = {r["identity"]["logical_id"]: r for r in doc["observations"]}
        if set(byid) != set(ids) or len(doc["observations"]) != 18:
            raise ValueError(f"{sim} observation identity set does not equal the sealed 18")
        for ident, row in byid.items():
            identity = row["identity"]
            if identity.get("simulator") != sim or identity.get("configuration") != configs[ident] or identity.get("role") != "final_evaluation":
                raise ValueError(f"{sim} identity/configuration/role mismatch for {ident}")
            if identity.get("validation_status") != "PASS" or identity.get("status") != "PASS":
                raise ValueError(f"{sim} observation not PASS for {ident}")
        observations[sim] = (doc, byid)
    revisions={observations[s][0].get("producer_revision") for s in ("xsim","verilator")}
    if len(revisions)!=1 or not next(iter(revisions)):
        raise ValueError("XSim and Verilator do not bind one captured corrected producer revision")
    # Exact prediction completeness and joins are checked for every sealed pair, before outcomes flow to evaluation.
    for sim in ("xsim", "verilator"):
        for cf, kf in PAIRS:
            if {(s, c, k, i) for s, c, k, i in predmap if (s, c, k) == (sim, cf, kf)} != {
                (sim, cf, kf, ident) for ident in ids
            }:
                raise ValueError(f"incomplete prediction identity join for {sim}/{cf}/{kf}")
    return {"freeze": freeze, "model_manifest": modelm, "predictions": predmap,
            "ids": ids, "configs": configs, "observations": observations,
            "observation_hashes": dict(EXPECTED_OBSERVATION_HASHES),
            "saved_validation_sha256": sha(saved / "saved_run_validation.json"),
            "producer_revision": next(iter(revisions)),
            "archived_producer_bindings": {s:observations[s][0].get("archived_producer_bindings") for s in ("xsim","verilator")}}


def _avg(xs: list[float]) -> float | None:
    return statistics.fmean(xs) if xs else None


def _binary_metrics(y: list[int], p: list[float], thresholds: list[float] | None=None) -> dict:
    n = len(y)
    if not n:
        return {"status": "NOT_EVALUABLE_ZERO_DENOMINATOR", "n": 0}
    thresholds=thresholds or [.5]*n
    tp = sum(a == 1 and b >= t for a, b, t in zip(y, p, thresholds)); fp = sum(a == 0 and b >= t for a, b, t in zip(y, p, thresholds))
    fn = sum(a == 1 and b < t for a, b, t in zip(y, p, thresholds)); positives = sum(y); negatives = n - positives
    precision = tp / (tp + fp) if tp + fp else None
    recall = tp / positives if positives else None
    f1 = 2 * precision * recall / (precision + recall) if precision is not None and recall else (0.0 if positives and precision == 0 else None)
    brier = sum((a-b)**2 for a,b in zip(y,p))/n
    eps = 1e-15
    logloss = -sum(a*math.log(max(eps,min(1-eps,b))) + (1-a)*math.log(max(eps,min(1-eps,1-b))) for a,b in zip(y,p))/n
    # Exact tie-grouped average precision, ordered by score descending.
    groups = {}
    for a,b in zip(y,p): groups.setdefault(b, []).append(a)
    seen=hits=0; ap_num=0.0
    for score in sorted(groups, reverse=True):
        vals=groups[score]; group_pos=sum(vals); group_n=len(vals)
        if positives: ap_num += group_pos * ((hits + group_pos) / (seen + group_n))
        hits += group_pos; seen += group_n
    ap = ap_num / positives if positives else None
    # Fixed 10-bin ECE; final bin is inclusive at 1.
    ece=0.0
    for b in range(10):
        ix=[i for i,v in enumerate(p) if b/10 <= v < (b+1)/10 or (b==9 and v==1)]
        if ix: ece += len(ix)/n * abs(_avg([p[i] for i in ix])-_avg([float(y[i]) for i in ix]))
    auc=None
    if positives and negatives:
        pos=[v for a,v in zip(y,p) if a==1]; neg=[v for a,v in zip(y,p) if a==0]
        auc=sum(1.0 if a>b else .5 if a==b else 0.0 for a in pos for b in neg)/(positives*negatives)
    return {"status":"PASS", "n":n,"positive":positives,"negative":negatives,"precision":precision,"recall":recall,"f1":f1,
            "average_precision":ap,"roc_auc":auc,"brier":brier,"log_loss":logloss,"ece_10":ece}


def prediction_metrics(data: dict) -> dict:
    records=[]; interval_level=.90
    for sim in ("xsim","verilator"):
        doc, obs = data["observations"][sim]
        states=doc["coverage_states"]
        for cf,kf in PAIRS:
            y=[]; pp=[]; threshold=[]; state_count={s:0 for s in COVERAGE_STATES}; fallback={}; per_bin_data={}
            cost_actual=[];cost_pred=[];interval=[];interval_widths=[];cost_status={}
            for ident in data["ids"]:
                observation=obs[ident]; state_map=states[ident]
                pred=data["predictions"][(sim,cf,kf,ident)]
                pred_bins={x["bin_id"]:x for x in pred["coverage"]}
                for bin_id,state in state_map.items():
                    state_count[state]=state_count.get(state,0)+1
                    if state not in {"observed_hit","observed_zero"}: continue
                    item=pred_bins.get(bin_id)
                    if item is None or not item.get("applicable") or item.get("probability") is None:
                        raise ValueError(f"applicable final label missing frozen probability: {sim}/{cf}/{kf}/{ident}/{bin_id}")
                    label=int(state=="observed_hit"); probability=float(item["probability"]); th=float(item.get("threshold",.5))
                    y.append(label);pp.append(probability);threshold.append(th)
                    bucket=per_bin_data.setdefault(bin_id,{"y":[],"p":[],"threshold":[],"states":{}})
                    bucket["y"].append(label);bucket["p"].append(probability);bucket["threshold"].append(th)
                    status=item.get("prediction_status","unknown");fallback[status]=fallback.get(status,0)+1
                cyc=pred["cycle"]; actual=float(observation["identity"]["observed_cycles"]); estimate=cyc.get("predicted_cycles")
                cost_status[cyc.get("prediction_status","missing")]=cost_status.get(cyc.get("prediction_status","missing"),0)+1
                if estimate is not None and math.isfinite(float(estimate)) and float(estimate)>0:
                    estimate=float(estimate);cost_actual.append(actual);cost_pred.append(estimate)
                    lo,hi=cyc.get("lower"),cyc.get("upper")
                    if lo is not None and hi is not None:
                        interval.append(float(lo)<=actual<=float(hi));interval_widths.append(float(hi)-float(lo))
            bm=_binary_metrics(y,pp,threshold)
            bin_names=read(PREP/"candidate_contract.json")["reachable_bins"]
            per_bin=[]
            for bin_id in bin_names:
                bucket=per_bin_data.get(bin_id,{"y":[],"p":[],"threshold":[],"states":{}})
                denom={s:0 for s in COVERAGE_STATES}
                for ident in data["ids"]:
                    state=states[ident].get(bin_id,"missing")
                    denom[state]=denom.get(state,0)+1
                per_bin.append({"bin_id":bin_id,"state_denominators":denom,"metrics":_binary_metrics(bucket["y"],bucket["p"],bucket["threshold"])})
            macro={}
            for metric in ("precision","recall","f1","average_precision","roc_auc","brier","log_loss","ece_10"):
                values=[x["metrics"].get(metric) for x in per_bin if x["metrics"].get(metric) is not None]
                macro[metric]={"mean":_avg([float(x) for x in values]),"eligible_bin_count":len(values)}
            ys=cost_actual; ps=cost_pred
            mse=_avg([(a-b)**2 for a,b in zip(ys,ps)])
            var=_avg([(a-_avg(ys))**2 for a in ys]) if ys else None
            r2=(1-mse/var) if var and var>0 else None
            cmet={"status":"PASS" if ys else "NOT_EVALUABLE_NO_COST_PREDICTIONS","n":len(ys),"actual_cycles_n":len(ys),
                  "MAE":_avg([abs(a-b) for a,b in zip(ys,ps)]),"RMSE":math.sqrt(mse) if mse is not None else None,
                  "R2":r2,"R2_status":"PASS" if r2 is not None else "NOT_EVALUABLE_ZERO_TARGET_VARIANCE_OR_NO_ROWS",
                  "MAPE_percent":_avg([100*abs(a-b)/a for a,b in zip(ys,ps) if a>0]),
                  "MAPE_n":sum(a>0 for a in ys),"mean_signed_error_pred_minus_actual":_avg([b-a for a,b in zip(ys,ps)]),
                  "underprediction_n":sum(b<a for a,b in zip(ys,ps)),"prediction_status_counts":cost_status,
                  "interval_nominal_level":interval_level,"interval_n":len(interval),"interval_coverage":_avg([float(x) for x in interval]),"interval_mean_width_cycles":_avg(interval_widths),
                  "interval_limit":"Empirical grouped residual interval; exchangeability/support limitations apply."}
            records.append({"simulator":sim,"coverage_feature_set":cf,"cost_feature_set":kf,
                            "coverage_state_denominators_all_saved_states":state_count,"coverage_fallback_prediction_status_counts":fallback,"coverage_fallback_proportion":sum(v for k,v in fallback.items() if k!="fit")/sum(fallback.values()) if fallback else None,"coverage_metrics":bm,"coverage_macro_metrics":macro,"per_bin_metrics":per_bin,"cycle_metrics":cmet})
    metadata={r["logical_id"]:r for r in read(PREP/"pre_execution_metadata.json")}
    descriptive=[]
    for sim in ("xsim","verilator"):
        doc,obs=data["observations"][sim]; states=doc["coverage_states"]
        fam={}
        images={}
        for ident in data["ids"]:
            m=metadata[ident]; fam.setdefault(m["template_family"],[]).append(ident); images.setdefault(m["image_file_sha256"],[]).append(ident)
        family_rows=[]
        for family, members in sorted(fam.items()):
            family_rows.append({"family":family,"identity_count":len(members),"mean_observed_cycles":_avg([float(obs[i]["identity"]["observed_cycles"]) for i in members]),"mean_evidenced_bins_per_identity":_avg([sum(v=="observed_hit" for v in states[i].values()) for i in members])})
        representatives=[sorted(v)[0] for _,v in sorted(images.items())]
        unique_rows=[]
        for ident in representatives:
            unique_rows.append({"logical_id":ident,"image_file_sha256":metadata[ident]["image_file_sha256"],"observed_cycles":float(obs[ident]["identity"]["observed_cycles"]),"evidenced_bin_count":sum(v=="observed_hit" for v in states[ident].values())})
        descriptive.append({"simulator":sim,"family_level_descriptive":family_rows,"duplicate_aware_unique_image_descriptive":{"unique_image_count":len(representatives),"mean_observed_cycles":_avg([r["observed_cycles"] for r in unique_rows]),"mean_evidenced_bins_per_image":_avg([r["evidenced_bin_count"] for r in unique_rows]),"representatives":unique_rows,"limitation":"Descriptive sensitivity only; identity-weighted primary metrics are unchanged; duplicate images and simulators are not independent replications."}})
    return {"schema_id":"stage16.8c-predictive-metrics-v1","records":records,"family_duplicate_sensitivity":descriptive}


def _pool(data, sim, cf, kf):
    doc,obs=data["observations"][sim]; ids=data["ids"]
    state=doc["coverage_states"]
    outcomes={}
    for ident in ids:
        hits=frozenset(b for b,s in state[ident].items() if s=="observed_hit")
        outcomes[ident]={"logical_id":ident,"hits":hits,"cost":float(obs[ident]["identity"]["observed_cycles"]),"states":state[ident]}
    rows={i:data["predictions"][(sim,cf,kf,i)] for i in ids}
    return outcomes,rows


def _policy_candidates(data,sim,cf,kf,rows):
    aux={r["logical_id"]:r for r in read(PREP/"static_auxiliary_features.json")}
    candidates=[]
    for ident in data["ids"]:
        row=rows[ident]; auxrow=aux[ident]; applicable=frozenset(x["bin_id"] for x in row["coverage"] if x.get("applicable"))
        probs={x["bin_id"]:float(x["probability"]) for x in row["coverage"] if x.get("applicable") and x.get("probability") is not None}
        statuses={x["bin_id"]:x.get("prediction_status","missing_prediction") for x in row["coverage"] if x.get("applicable")}
        c=row["cycle"]
        candidates.append(PolicyCandidate(ident,sim,1,cf,data["configs"][ident],applicable,probs,statuses,
            float(c["predicted_cycles"]) if c.get("predicted_cycles") is not None else None,
            c.get("prediction_status","missing_prediction"),auxrow.get("distinct_decoded_opcode_classes"),
            auxrow.get("static_instruction_count"),auxrow.get("unavailable_reason")))
    return tuple(candidates)


def _sequential_base(sim: str, model: Path=MODEL) -> float:
    """Frozen protocol median from authorized historical training complement only."""
    import csv
    training=read(model/"authorized_final_training_rows.json")
    ids=set(training["historical_training_ids"]) | set(training["development_ids"])
    costs=[]
    with (ROOT/"reports/stage10_dataset/execution_costs.csv").open(encoding="utf-8-sig",newline="") as f:
        for r in csv.DictReader(f):
            if r.get("simulator")==sim and r.get("test_id") in ids and r.get("status")=="PASS":
                try:
                    v=float(r["observed_cycles"])
                    if v>0 and math.isfinite(v): costs.append(v)
                except (ValueError,TypeError,KeyError): pass
    devfile=ROOT/f"reports/stage16_6b_development_observations/run_20261118T_dev32_v1_3_12_{sim}.json"
    if devfile.is_file():
        dev=read(devfile)
        if dev.get("status")!="VALIDATED_DEVELOPMENT_OBSERVATIONS" or dev.get("role")!="development" or dev.get("simulator")!=sim:
            raise ValueError(f"authorized {sim} development observations are not validated development data")
        for row in dev.get("observations",[]):
            ident=row.get("identity",{}).get("logical_id")
            cyc=row.get("identity",{}).get("observed_cycles")
            if ident in ids and cyc is not None and float(cyc)>0 and math.isfinite(float(cyc)):
                costs.append(float(cyc))
    else: raise ValueError(f"authorized development cycle records missing for {sim}")
    if not costs: raise ValueError(f"no authorized training-complement cycles for {sim} sequential budget")
    return float(statistics.median(costs))


def _targets(required, covered, initial_covered, status_evaluable=True):
    if not status_evaluable: return "not_evaluable"
    if len(initial_covered)>=required: return "initially_satisfied"
    if len(covered)>=required: return "attained_within_budget"
    return "not_attained"


def ranked_affordable_candidates(order: list[str], rows: dict, remaining_budget: float) -> tuple[list[str], list[dict], float]:
    """Use the frozen Stage 16.5 skip-and-continue predicted-budget selector."""
    costs={}
    for ident in order:
        value=rows[ident]["cycle"].get("predicted_cycles")
        costs[ident]=float(value) if value is not None else None
    chosen,spent=take_predicted_cycle_budget(order,costs,remaining_budget)
    decisions=[];available=float(remaining_budget);picked=set(chosen);first_fit=next((i for i in order if i in picked),None)
    for ident in order:
        cost=costs[ident]
        fits=cost is not None and math.isfinite(cost) and cost>0 and cost<=available
        decisions.append({"logical_id":ident,"predicted_cycles":cost,"remaining_before":available,"affordable":fits,"action":"select_next" if ident==first_fit and fits else "skip_unaffordable" if not fits else "defer_until_next_adaptive_rank"})
        if fits: available-=cost
    if chosen and chosen[0]!=first_fit: raise AssertionError("frozen selector's first affordable item is inconsistent")
    return chosen,decisions,spent


def required_target_bins(fraction: float, pool_union_size: int) -> int:
    if fraction not in (.9,.95,1.0) or pool_union_size < 0:
        raise ValueError("target fraction or pool union size outside frozen protocol")
    return math.ceil(fraction * pool_union_size)


def _evaluator_greedy_order(remaining: list[str], outcomes: dict, covered: set[str]) -> list[str]:
    """Full evaluator-only actual-label greedy ranking for the current selected prefix."""
    left=set(remaining);seen=set(covered);order=[]
    while left:
        ident=min(left,key=lambda i:(-len(outcomes[i]["hits"]-seen),i))
        order.append(ident);seen.update(outcomes[ident]["hits"]);left.remove(ident)
    return order


def _run_one(data, sim, cf, kf, policy, seed, initial_name, budget_kind, budget_value, outcomes, rows, candidates):
    ids=data["ids"]; initial=sorted(ids)[:2] if initial_name=="two_lowest" else []
    # Selected-only reveal gate; reset its per-trajectory authorization ledger between isolated runs.
    gate=seal.EvaluationOutcomeGate.__new__(seal.EvaluationOutcomeGate)
    gate.freeze={"candidate_ids":ids};gate.allowed=set(ids);gate.reader=lambda ident: {
        "logical_id":ident,"hits":sorted(outcomes[ident]["hits"]),"cost":outcomes[ident]["cost"],"states":outcomes[ident]["states"]}
    gate.authorized=set();gate.revealed=set();gate.access_log=[]
    selected=[];covered=set();observed_cost=0.0;predicted_cost=0.0;steps=[];budget_decisions=[]
    prediction_inputs_digest=hashlib.sha256(json.dumps({i:{"coverage":rows[i].get("coverage",[]),"cycle":rows[i]["cycle"]} for i in ids},sort_keys=True,separators=(",",":"),allow_nan=False).encode()).hexdigest()
    for ident in initial:
        round_no=len(selected);gate.authorize_selected(ident,round_no);rev=gate.reveal_selected(ident,round_no);selected.append(ident);observed_cost+=rev["cost"]
        cyc=rows[ident]["cycle"].get("predicted_cycles");predicted_cost+=float(cyc or 0)
        gain=set(rev["hits"])-covered
        covered.update(gain)
        steps.append({"round":len(selected),"logical_id":ident,"selected_for_initial_state":True,"coverage_gain":len(gain),"new_bins":sorted(gain),"observed_cycles":rev["cost"],"predicted_cycles":cyc,"cumulative_observed_cycles":observed_cost,"cumulative_predicted_cycles":predicted_cost})
    initial_covered=set(covered); start_cost=observed_cost
    # Initial state counts toward every budget. For sequential budgets it is already an observed reveal.
    if budget_kind=="test_count": limit=float(budget_value)
    elif budget_kind=="predicted_cycles": limit=float(budget_value)
    else: limit=float(budget_value)
    stop="budget_exhausted"
    if budget_kind=="test_count" and len(selected)>=limit: stop="test_count_budget_reached"
    elif budget_kind=="predicted_cycles" and predicted_cost>=limit and selected: stop="initial_predicted_budget_reached"
    elif budget_kind=="sequential_observed_cycles" and observed_cost>=limit and selected: stop="initial_observed_budget_reached"
    static_order=None
    if policy=="Static heuristic":
        static_order=frozen_order(policy,PolicyState(sim,1,cf,candidates),seed=seed)
    elif policy=="Random":
        static_order=frozen_order(policy,PolicyState(sim,1,cf,candidates),seed=seed)
    elif policy=="Full-suite reference": static_order=sorted(ids)
    while len(selected)<len(ids) and stop=="budget_exhausted":
        remaining=[x for x in ids if x not in selected]
        if budget_kind=="test_count" and len(selected)>=limit: stop="test_count_budget_reached";break
        if budget_kind=="predicted_cycles":
            if not static_order and policy not in {"Greedy actual-label reference", "Full-suite reference"}:
                state=PolicyState(sim,1,cf,candidates,frozenset(covered),max(0.0,limit-predicted_cost),"predicted_cycles",tuple(selected))
                order=frozen_order(policy,state,seed=seed)
            elif policy=="Greedy actual-label reference": order=None
            else: order=[x for x in (static_order or sorted(ids)) if x not in selected]
            if policy=="Greedy actual-label reference":
                order=_evaluator_greedy_order(remaining,outcomes,covered)
            if not order: stop="no_rankable_candidate";break
            affordable,decisions,_planned_spend=ranked_affordable_candidates(order,rows,max(0.0,limit-predicted_cost))
            for decision in decisions:
                decision["round"]=len(selected)
                budget_decisions.append(decision)
                if decision["action"]=="select_next":break
            if not affordable: stop="no_remaining_candidate_fits_predicted_budget";break
            nextid=affordable[0]
            nextpred=rows[nextid]["cycle"].get("predicted_cycles")
        elif budget_kind=="sequential_observed_cycles":
            if policy=="Greedy actual-label reference":
                nextid=min(remaining,key=lambda x:(-len(outcomes[x]["hits"]-covered),x))
            elif policy=="Full-suite reference": nextid=min(remaining)
            elif policy in {"Static heuristic","Random"}: nextid=next(x for x in static_order if x not in selected)
            else:
                state=PolicyState(sim,1,cf,candidates,frozenset(covered),max(0.0,limit-observed_cost),"sequential_observed_cycles",tuple(selected))
                order=frozen_order(policy,state,seed=seed)
                if not order: stop="no_rankable_candidate";break
                nextid=order[0]
        else:
            if policy=="Greedy actual-label reference": nextid=min(remaining,key=lambda x:(-len(outcomes[x]["hits"]-covered),x))
            elif policy=="Full-suite reference": nextid=min(remaining)
            elif policy in {"Static heuristic","Random"}: nextid=next(x for x in static_order if x not in selected)
            else:
                state=PolicyState(sim,1,cf,candidates,frozenset(covered),max(0.0,limit-len(selected)),"test_count",tuple(selected))
                order=frozen_order(policy,state,seed=seed)
                if not order: stop="no_rankable_candidate";break
                nextid=order[0]
        # Execute/reveal exactly this chosen item. No other actual outcome is read by deployable ranking.
        covered_before=sorted(covered)
        if policy in {"Static heuristic","Random"}:
            decision_order=[x for x in static_order if x not in selected]
        elif policy=="Greedy actual-label reference":
            decision_order=order if budget_kind=="predicted_cycles" else [min(remaining,key=lambda x:(-len(outcomes[x]["hits"]-covered),x))]
        elif policy=="Full-suite reference":
            decision_order=[x for x in sorted(ids) if x not in selected]
        else:
            decision_order=list(order)
        gate.authorize_selected(nextid,len(selected));rev=gate.reveal_selected(nextid,len(selected))
        gain=set(rev["hits"])-covered; selected.append(nextid);covered.update(rev["hits"]);observed_cost+=rev["cost"]
        cyc=rows[nextid]["cycle"].get("predicted_cycles"); predicted_cost += float(cyc or 0)
        overrun=(budget_kind=="sequential_observed_cycles" and observed_cost>=limit)
        steps.append({"round":len(selected),"logical_id":nextid,"selected_for_initial_state":False,"coverage_gain":len(gain),"new_bins":sorted(gain),"observed_cycles":rev["cost"],"predicted_cycles":cyc,"cumulative_observed_cycles":observed_cost,"cumulative_predicted_cycles":predicted_cost,"ranking_order":decision_order,"covered_bins_visible_before_selection":covered_before,"prediction_inputs_sha256":prediction_inputs_digest})
        if overrun: stop="observed_cost_budget_reached_or_overrun"
        elif budget_kind=="test_count" and len(selected)>=limit: stop="test_count_budget_reached"
        elif budget_kind=="predicted_cycles" and predicted_cost>=limit: stop="predicted_cycle_budget_reached"
    union=set().union(*(x["hits"] for x in outcomes.values())); required={str(f):required_target_bins(f,len(union)) for f in (.9,.95,1.0)}
    statuses={f:_targets(req,covered,initial_covered) for f,req in required.items()}
    if budget_kind=="sequential_observed_cycles" and stop=="observed_cost_budget_reached_or_overrun" and observed_cost>limit:
        statuses={f:("attained_after_observed_cost_overrun" if len(covered)>=req and len(initial_covered)<req else v) for f,req in required.items() for v in [statuses[f]]}
    elif budget_kind=="predicted_cycles" and observed_cost>limit:
        statuses={f:("attained_after_observed_cost_overrun" if len(covered)>=req and len(initial_covered)<req else statuses[f]) for f,req in required.items()}
    return {"simulator":sim,"coverage_feature_set":cf,"cost_feature_set":kf,"policy":policy,"seed":seed,"role":"evaluator_only" if policy in {"Full-suite reference","Greedy actual-label reference"} else "deployable",
        "initial_state":initial_name,"budget_kind":budget_kind,"budget":budget_value,"selected_ids":selected,"steps":steps,"selected_count":len(selected),
        "covered_bin_count":len(covered),"pool_union_count_evaluator_only":len(union),"required_bins":required,"target_status":statuses,
        "observed_cycles":observed_cost,"predicted_cycles":predicted_cost,"initial_observed_cycles":start_cost,"budget_overrun":budget_kind=="sequential_observed_cycles" and observed_cost>limit or budget_kind=="predicted_cycles" and observed_cost>limit,
        "stopping_reason":stop,"selected_only_access_log":gate.access_log,"predicted_budget_decisions":budget_decisions}


def build_matrix(protocol: dict) -> dict:
    budgets=[*(('test_count',v) for v in protocol['budgets']['test_count']['values']),
             *(('predicted_cycles_fraction',v) for v in protocol['budgets']['predicted_cycles']['fractions']),
             *(('sequential_observed_cycles_multiplier',v) for v in protocol['budgets']['sequential_observed_cycles']['multipliers'])]
    instances=[{"policy":p,"seed":s} for p in POLICIES for s in (protocol['policies']['parameters']['random_seeds'] if p=="Random" else [None])]
    cells=[{"simulator":s,"feature_pair":{"coverage":cf,"cost":kf},"policy":i,"initial_state":initial,"budget":{"kind":kind,"value":val},"target_fraction":target} for s in ["xsim","verilator"] for cf,kf in PAIRS for i in instances for initial in INITIALS for kind,val in budgets for target in (.9,.95,1.0)]
    return {"schema_id":"stage16.8c-complete-experiment-matrix-v1","status":"FROZEN_MATRIX_BEFORE_OUTCOME_EVALUATION","protocol_version":"1.6.5","cell_count":len(cells),"trajectory_count":len(cells)//3,"simulators":["xsim","verilator"],"feature_pairs":[{"coverage":a,"cost":b,"purpose":"primary" if a==b else "diagnostic"} for a,b in PAIRS],"policy_instances":instances,"initial_states":INITIALS,"budget_settings":[{"kind":a,"value":b} for a,b in budgets],"target_fractions":[.9,.95,1.0],"cells":cells}


def validate_result(path: Path, prep: Path=PREP, model: Path=MODEL, saved: Path=SAVED) -> dict:
    report=read(path/"evaluation_report.json"); runs=read(path/"policy_runs.json"); metrics=read(path/"predictive_metrics.json"); matrix=read(path/"experiment_matrix.json")
    if matrix["cell_count"]!=5280 or len(runs["runs"])!=matrix["trajectory_count"]: raise ValueError("saved result experiment matrix/run count mismatch")
    for run in runs["runs"]:
        if len(run["selected_ids"])!=len(set(run["selected_ids"])) or len(run["selected_ids"])>18: raise ValueError("duplicate or excess reveal in saved run")
        if set(run["selected_ids"])!={x["logical_id"] for x in run["steps"]}: raise ValueError("saved selected IDs/steps mismatch")
        if len(run["selected_only_access_log"])!=len(run["steps"]): raise ValueError("selected-only access log mismatch")
        if any(not x.get("authorized") for x in run["selected_only_access_log"]): raise ValueError("unauthorized saved reveal")
        if [x.get("logical_id") for x in run["selected_only_access_log"]] != run["selected_ids"]: raise ValueError("saved reveal log identities differ from selected trajectory")
        if [x.get("round") for x in run["selected_only_access_log"]] != list(range(len(run["steps"]))): raise ValueError("saved reveal rounds are not sequential")
        if abs(sum(float(x["observed_cycles"]) for x in run["steps"])-run["observed_cycles"])>1e-8: raise ValueError("saved observed cycle total differs from revealed costs")
        if abs(sum(float(x.get("predicted_cycles") or 0) for x in run["steps"])-run["predicted_cycles"])>1e-8: raise ValueError("saved predicted cycle total differs from selected predictions")
        for idx,step in enumerate(run["steps"]):
            if step["round"]!=idx+1 or step["coverage_gain"]!=len(step["new_bins"]): raise ValueError("saved trajectory round/coverage gain mismatch")
            if abs(step["cumulative_observed_cycles"]-sum(float(x["observed_cycles"]) for x in run["steps"][:idx+1]))>1e-8: raise ValueError("saved observed cycle trajectory mismatch")
            if abs(step["cumulative_predicted_cycles"]-sum(float(x.get("predicted_cycles") or 0) for x in run["steps"][:idx+1]))>1e-8: raise ValueError("saved predicted cycle trajectory mismatch")
        gained=set().union(*(set(x["new_bins"]) for x in run["steps"])) if run["steps"] else set()
        if len(gained)!=run["covered_bin_count"]: raise ValueError("saved covered-bin total mismatch")
        if run["budget_kind"]=="test_count" and run["selected_count"]>run["budget"]: raise ValueError("test-count budget exceeded")
        if run["budget_kind"]=="predicted_cycles" and run["predicted_cycles"]>run["budget"]+1e-8: raise ValueError("predicted-cycle budget exceeded")
        if run["budget_kind"]=="predicted_cycles":
            decisions=run.get("predicted_budget_decisions",[]);by_round={}
            for d in decisions:by_round.setdefault(d["round"],[]).append(d)
            for round_no,round_decisions in by_round.items():
                if any(d["action"]=="select_next" for d in round_decisions[:-1]) or round_decisions[-1]["action"] not in {"select_next","skip_unaffordable"}:
                    raise ValueError("predicted-budget decision log does not stop at the first fitting candidate")
                spent_before=float(run["steps"][round_no-1]["cumulative_predicted_cycles"]) if round_no>0 else 0.0
                remaining=max(0.0,float(run["budget"])-spent_before)
                for d in round_decisions:
                    fits=float(d["predicted_cycles"])<=remaining+1e-10
                    if bool(d["affordable"])!=fits or not close(d["remaining_before"],remaining):raise ValueError("predicted-budget affordability decision mismatch")
                    if not fits and any(x["logical_id"]==d["logical_id"] and x["round"]==round_no for x in run["selected_only_access_log"]):raise ValueError("unaffordable predicted-budget candidate was revealed")
                    if fits: remaining-=float(d["predicted_cycles"])
                if round_decisions[-1]["action"]=="select_next":
                    if round_no>=len(run["selected_ids"]) or round_decisions[-1]["logical_id"]!=run["selected_ids"][round_no]:raise ValueError("predicted-budget selection differs from first fitting candidate")
                elif round_no<len(run["selected_ids"]):raise ValueError("trajectory continued after no predicted-cost candidate fit")
            if run["stopping_reason"]=="no_remaining_candidate_fits_predicted_budget" and (not decisions or decisions[-1]["action"]!="skip_unaffordable"):raise ValueError("no-fit stopping reason lacks skipped-candidate evidence")
        if run["budget_kind"]=="sequential_observed_cycles" and run["selected_count"]>0 and run["observed_cycles"]>=run["budget"] and not run["budget_overrun"] and run["stopping_reason"]!="observed_cost_budget_reached_or_overrun": raise ValueError("sequential budget boundary not represented")
        for frac,required in run["required_bins"].items():
            status=run["target_status"][frac]
            initial=set().union(*(set(x["new_bins"]) for x in run["steps"] if x["selected_for_initial_state"])) if run["steps"] else set()
            expected="initially_satisfied" if len(initial)>=required else "attained_within_budget" if run["covered_bin_count"]>=required else "not_attained"
            if status in {"attained_after_observed_cost_overrun"}:
                if not (run["budget_overrun"] and len(initial)<required<=run["covered_bin_count"]): raise ValueError("saved overrun target status is inconsistent")
            elif status != expected: raise ValueError("saved target attainment status is inconsistent")
    expected_keys={(c["simulator"],c["feature_pair"]["coverage"],c["feature_pair"]["cost"],c["policy"]["policy"],c["policy"]["seed"],c["initial_state"],c["budget"]["kind"],c["budget"]["value"]) for c in matrix["cells"]}
    run_keys={(r["simulator"],r["coverage_feature_set"],r["cost_feature_set"],r["policy"],r["seed"],r["initial_state"],r["budget_spec"]["kind"],r["budget_spec"]["value"]) for r in runs["runs"]}
    if run_keys!=expected_keys: raise ValueError("saved run matrix keys do not equal the frozen experiment plan")
    hashes=report["artifact_sha256"]
    for name,digest in hashes.items():
        if sha(path/name)!=digest: raise ValueError(f"saved evaluation artifact hash mismatch: {name}")
    if len(metrics["records"])!=8: raise ValueError("predictive metric combination count mismatch")
    policy_results=read(path/"policy_results.json")["records"]
    if len(policy_results)!=5280: raise ValueError("saved target-level policy result count mismatch")
    target_index={(x["simulator"],x["coverage_feature_set"],x["cost_feature_set"],x["policy"],x["seed"],x["initial_state"],x["budget_spec"]["kind"],x["budget_spec"]["value"],x["target_fraction"]):x for x in policy_results}
    if len(target_index)!=5280: raise ValueError("duplicate saved target-level policy result key")
    for run in runs["runs"]:
        for fraction in (.9,.95,1.0):
            key=(run["simulator"],run["coverage_feature_set"],run["cost_feature_set"],run["policy"],run["seed"],run["initial_state"],run["budget_spec"]["kind"],run["budget_spec"]["value"],fraction)
            row=target_index.get(key)
            if row is None or row["target_status"]!=run["target_status"][str(fraction)] or row["required_bins"]!=run["required_bins"][str(fraction)] or row["selected_count"]!=run["selected_count"] or row["observed_cycles"]!=run["observed_cycles"]:
                raise ValueError("saved target-level policy result differs from trajectory accounting")
    inputs=validate_inputs(prep,model,saved)
    recomputed=prediction_metrics(inputs)
    if json.dumps(recomputed,sort_keys=True,separators=(",",":"),allow_nan=False)!=json.dumps(metrics,sort_keys=True,separators=(",",":"),allow_nan=False):
        raise ValueError("saved predictive metrics differ from independently recomputed frozen-input metrics")
    return {"status":"PASS","runs":len(runs["runs"]),"metric_records":len(metrics["records"]),"artifact_hashes_verified":len(hashes)}


def evaluate(output: Path, prep: Path=PREP, model: Path=MODEL, saved: Path=SAVED) -> dict:
    output=output if output.is_absolute() else ROOT/output
    if output.exists(): raise FileExistsError(f"refusing existing evaluation output: {output}")
    data=validate_inputs(prep,model,saved)
    protocol=read(PROTOCOL)
    matrix=build_matrix(protocol)
    # Freeze and write the full protocol-derived matrix before computing predictive or policy outcomes.
    output.mkdir(parents=True,exist_ok=False)
    write(output/"experiment_matrix.json",matrix)
    policy_doc=read(prep/"preoutcome_policy_orders.json")
    if policy_doc.get("status")!="STATIC_AND_INITIAL_RANKINGS_SEALED" or policy_doc.get("random_seeds")!=[16501,16502,16503]: raise ValueError("frozen policy-order seal incomplete")
    predictive=prediction_metrics(data);write(output/"predictive_metrics.json",predictive)
    runs=[];budget_defs=matrix["budget_settings"];sequential_bases={}
    for sim in ["xsim","verilator"]:
      sequential_base=_sequential_base(sim,model)
      sequential_bases[sim]=sequential_base
      for cf,kf in PAIRS:
       outcomes,rows=_pool(data,sim,cf,kf); candidates=_policy_candidates(data,sim,cf,kf,rows)
       pool_pred=sum(float(rows[i]["cycle"]["predicted_cycles"]) for i in data["ids"] if rows[i]["cycle"].get("predicted_cycles") is not None and float(rows[i]["cycle"]["predicted_cycles"])>0)
       for item in [x for x in matrix["policy_instances"]]:
        p=item["policy"];seed=item["seed"]
        for initial in INITIALS:
         for b in budget_defs:
          kind=b["kind"];value=b["value"]
          if kind=="predicted_cycles_fraction": actual_kind="predicted_cycles";budget=value*pool_pred
          elif kind=="sequential_observed_cycles_multiplier": actual_kind="sequential_observed_cycles";budget=value*sequential_base
          else: actual_kind=kind;budget=value
          record=_run_one(data,sim,cf,kf,p,seed,initial,actual_kind,budget,outcomes,rows,candidates)
          record["budget_spec"]={"kind":kind,"value":value}
          runs.append(record)
    write(output/"policy_runs.json",{"schema_id":"stage16.8c-policy-runs-v1","runs":runs})
    metadata={r["logical_id"]:r for r in read(prep/"pre_execution_metadata.json")}
    target_results=[]
    for run in runs:
        family_counts={}
        for ident in run["selected_ids"]:
            fam=metadata[ident]["template_family"];family_counts[fam]=family_counts.get(fam,0)+1
        for fraction in (.9,.95,1.0):
            key=str(fraction)
            target_results.append({"simulator":run["simulator"],"coverage_feature_set":run["coverage_feature_set"],"cost_feature_set":run["cost_feature_set"],"policy":run["policy"],"role":run["role"],"seed":run["seed"],"initial_state":run["initial_state"],"budget_spec":run["budget_spec"],"budget_kind":run["budget_kind"],"budget":run["budget"],"target_fraction":fraction,"pool_union_count_evaluator_only":run["pool_union_count_evaluator_only"],"required_bins":run["required_bins"][key],"covered_bin_count":run["covered_bin_count"],"target_status":run["target_status"][key],"selected_count":run["selected_count"],"observed_cycles":run["observed_cycles"],"predicted_cycles":run["predicted_cycles"],"budget_overrun":run["budget_overrun"],"stopping_reason":run["stopping_reason"],"family_selection_counts":family_counts})
    write(output/"policy_results.json",{"schema_id":"stage16.8c-target-policy-results-v1","records":target_results})
    provenance={"observation_hashes":data["observation_hashes"],"producer_revision":data["producer_revision"],"archived_producer_bindings":data["archived_producer_bindings"],"saved_validation_sha256":data["saved_validation_sha256"],"evaluation_freeze_sha256":sha(prep/"evaluation_freeze.json"),"model_freeze_sha256":sha(model/"model_freeze_record.json"),"predictions_sha256":sha(prep/"predictions.json"),"policy_orders_sha256":sha(prep/"preoutcome_policy_orders.json"),"protocol_sha256":sha(PROTOCOL),"evaluator_source_sha256":sha(Path(__file__)),"sequential_budget_sources":{"historical_execution_costs_csv_sha256":sha(ROOT/"reports/stage10_dataset/execution_costs.csv"),"xsim_development_observations_sha256":sha(ROOT/"reports/stage16_6b_development_observations/run_20261118T_dev32_v1_3_12_xsim.json"),"verilator_development_observations_sha256":sha(ROOT/"reports/stage16_6b_development_observations/run_20261118T_dev32_v1_3_12_verilator.json"),"authorized_training_population":"historical_training_ids plus development_ids from sealed authorized_final_training_rows.json","base":"simulator-specific median cycle cost","median_cycles_by_simulator":sequential_bases},"preparation":str(prep.relative_to(ROOT)) if prep.is_relative_to(ROOT) else str(prep),"model":str(model.relative_to(ROOT)) if model.is_relative_to(ROOT) else str(model),"saved_observations":str(saved.relative_to(ROOT)) if saved.is_relative_to(ROOT) else str(saved),"simulator_reruns":0,"model_fitting":0,"training_revision_limitation":"Models were trained on earlier-revision observations; corrected corpus followed ISS inspection; final evaluation uses corrected RTL."}
    write(output/"provenance.json",provenance)
    report={"schema_id":"stage16.8c-evaluation-report-v1","status":"PASS","identity_count":18,"unique_image_count":15,"family_count":6,"matrix_cell_count":matrix["cell_count"],"trajectory_count":matrix["trajectory_count"],"completed_runs":len(runs),"policy_target_result_count":len(target_results),"predictive_metric_records":len(predictive["records"]),"primary_feature_pairs":[["control","control"],["enriched","enriched"]],"diagnostic_feature_pairs":[["control","enriched"],["enriched","control"]],"actual_cycles_measurement":"pipeline TEST_RESULT cycles from simulator log","host_runtime":"Not used as a cycle-cost target; saved runtime_seconds blank for these campaigns.","policy_comparison_limit":"Greedy actual-label reference is evaluator-only, descriptive, and not a proven optimum. Final labels cannot affect deployable ranking before selected reveal.","artifact_sha256":{n:sha(output/n) for n in ["experiment_matrix.json","predictive_metrics.json","policy_runs.json","policy_results.json","provenance.json"]}}
    write(output/"evaluation_report.json",report)
    validation=validate_result(output);write(output/"saved_validation.json",validation)
    return {"status":"PASS","output":str(output),"runs":len(runs),"validation":validation}


def main(argv=None):
    ap=argparse.ArgumentParser(description=__doc__);sp=ap.add_subparsers(dest="command",required=True)
    e=sp.add_parser("evaluate");e.add_argument("output",type=Path);e.add_argument("--preparation",type=Path,default=PREP);e.add_argument("--model",type=Path,default=MODEL);e.add_argument("--observations",type=Path,default=SAVED)
    v=sp.add_parser("validate");v.add_argument("output",type=Path);v.add_argument("--preparation",type=Path,default=PREP);v.add_argument("--model",type=Path,default=MODEL);v.add_argument("--observations",type=Path,default=SAVED)
    a=ap.parse_args(argv)
    try:
        result=evaluate(a.output,a.preparation,a.model,a.observations) if a.command=="evaluate" else validate_result(a.output if a.output.is_absolute() else ROOT/a.output,a.preparation,a.model,a.observations)
        print(json.dumps(result,sort_keys=True));return 0
    except Exception as exc:
        print(f"Stage16.8C {a.command} failed: {type(exc).__name__}: {exc}",file=sys.stderr);return 2

if __name__=="__main__": raise SystemExit(main())
