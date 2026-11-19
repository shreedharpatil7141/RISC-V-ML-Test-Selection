"""Prepare predictor-only inputs and policy orders for corrected v1.6.5 corpus."""
from __future__ import annotations
import argparse, hashlib, json, shutil, sys
from pathlib import Path
from typing import Mapping

ROOT=Path(__file__).resolve().parents[3]
STAGE7=ROOT/"scripts/machine_learning/stage16_7b"
sys.path.insert(0,str(STAGE7))
sys.path.insert(0,str(ROOT/"scripts/machine_learning/stage16_5"))
sys.path.insert(0,str(ROOT/"scripts/machine_learning/stage16"))
sys.path.insert(0,str(ROOT/"scripts/simulation"))
from verify_final_bundle import verify_model_freeze
from validate_final_predictions import validate as validate_predictions
from policy_dispatch import order as policy_order
from policy_replay import PolicyCandidate,PolicyState,NotEvaluable
import corrected_evaluation_corpus as corpus
import rv32c_asm,static_features

PROTOCOL=ROOT/"documentation/machine_learning/stage16/protocol_v1_6_5/protocol.json"
MODEL_REL="reports/stage16_7b_final_models/run_20261118T_final_228_fit_v1_recovered_v4"
MODEL=ROOT/MODEL_REL
POLICY_NAMES=("Random","Static heuristic","Predicted marginal coverage","Cost-aware predicted coverage","Uncertainty-aware","Hybrid exploration/exploitation")
EVALUATOR_ONLY_POLICY_NAMES=("Full-suite reference","Greedy actual-label reference")
RANDOM_SEEDS=(16501,16502,16503)

def sha_bytes(b:bytes)->str:return hashlib.sha256(b).hexdigest()
def sha_file(p:Path)->str:return sha_bytes(p.read_bytes())
def readj(p:Path):return json.loads(p.read_text(encoding="utf-8"))
def writej(p:Path,x)->None:p.write_text(json.dumps(x,indent=2,sort_keys=True,allow_nan=False)+"\n",encoding="utf-8",newline="\n")

def verify_protocol()->tuple[dict,str]:
    p=readj(PROTOCOL);d=sha_file(PROTOCOL);s=PROTOCOL.with_name("protocol.sha256").read_text(encoding="ascii").split()[0].lower()
    if d!=s or p.get("version")!="1.6.5":raise ValueError("Stage 16.8B corrected-corpus protocol seal mismatch")
    current=p;current_path=PROTOCOL;seen=set()
    while current.get("version")!="1.5.0":
        parent=current.get("parent_protocol")
        if not isinstance(parent,dict) or not parent.get("path") or not parent.get("sha256"):raise ValueError("Stage 16 protocol parent chain is incomplete")
        parent_path=ROOT/parent["path"]
        if str(parent_path) in seen or not parent_path.is_file() or sha_file(parent_path)!=parent["sha256"]:raise ValueError("Stage 16 protocol parent hash chain mismatch")
        seen.add(str(parent_path));candidate=readj(parent_path)
        seal_path=parent_path.with_name("protocol.sha256")
        if seal_path.is_file() and seal_path.read_text(encoding="ascii").split()[0].lower()!=parent["sha256"]:raise ValueError("parent protocol seal file differs")
        current,current_path=candidate,parent_path
    if current.get("protocol_id")!="stage16.2-ml-evaluation-v1.5.0":raise ValueError("Stage 16.8A parent chain does not terminate at model protocol v1.5.0")
    snap=ROOT/p["stage16_8a_prospective_evaluation"]["generator"]["source_snapshot"]
    if sha_file(snap)!=p["stage16_8a_prospective_evaluation"]["generator"]["raw_sha256"]:raise ValueError("sealed generator snapshot mismatch")
    for rel,expected in p["stage16_8a_prospective_evaluation"].get("generator_dependencies",{}).items():
        source=ROOT/rel
        if not source.is_file() or sha_file(source)!=expected:raise ValueError(f"sealed generator dependency changed: {rel}")
    return p,d

def prepare_inputs(eval_dir:Path,model_dir:Path=MODEL)->dict:
    if (eval_dir/"predictor_input.json").exists() or (eval_dir/"candidate_contract.json").exists():
        raise FileExistsError("refusing to overwrite prepared predictor inputs; use a fresh directory")
    verify_protocol();freeze=verify_model_freeze(model_dir)
    corpus=readj(eval_dir/"evaluation_corpus_manifest.json")
    if corpus.get("protocol_version")!="1.6.5" or corpus.get("outcomes_generated") is not False:raise ValueError("corpus is not v1.6.5 corrected pre-outcome input")
    features=readj(eval_dir/"predictor_input_features.json")
    if len(features.get("feature_names",[]))!=71 or len(features.get("candidates",[]))!=18:raise ValueError("candidate feature inventory is incomplete")
    manifest=readj(model_dir/"final_model_bundle_manifest.json")
    candidates=features["candidates"]
    ids=[x.get("logical_id") for x in candidates]
    if ids!=corpus.get("identities") or len(ids)!=18 or len(ids)!=len(set(ids)):raise ValueError("candidate identity order differs from frozen corpus manifest")
    input_doc={"schema_id":"stage16.7b-predictor-input-v1","protocol_sha256":manifest["protocol_sha256"],
        "feature_names":features["feature_names"],"candidates":candidates}
    # Applicability is static dictionary metadata, copied from the already validated model input contract.
    old=readj(model_dir/"validation_candidate_contract.json")
    app=old.get("applicability")
    bins={x["bin_id"] for x in app} if isinstance(app,list) else set(app) if isinstance(app,dict) else set()
    if len(bins)!=277:raise ValueError("frozen reachable-bin applicability contract must contain exactly 277 targets")
    contract={"schema_id":"stage16.8a-predictor-candidate-contract-v1","candidates":candidates,
        "applicability":app,"reachable_bins":sorted(bins),"feature_pairs":manifest["feature_pairs"],
        "source_contract":{"kind":"frozen validation applicability dictionary only","source_path":"validation_candidate_contract.json",
            "source_sha256":sha_file(model_dir/"validation_candidate_contract.json"),"outcome_values_copied":False}}
    writej(eval_dir/"predictor_input.json",input_doc);writej(eval_dir/"candidate_contract.json",contract)
    return {"status":"PREDICTOR_INPUT_READY","candidate_count":len(ids),"feature_count":71,"reachable_bins":len(bins),
        "pairs":len(manifest["feature_pairs"]),"simulators":manifest.get("simulators",["xsim","verilator"]),
        "input_sha256":sha_file(eval_dir/"predictor_input.json"),"contract_sha256":sha_file(eval_dir/"candidate_contract.json"),
        "bundle_sha256":manifest["bundle_sha256"]}

def make_policy_orders(eval_dir:Path)->dict:
    contract=readj(eval_dir/"candidate_contract.json");pred=readj(eval_dir/"predictions.json")
    candidates=contract["candidates"];app=contract["applicability"]
    appmap={r["bin_id"]:set(r["configurations"]) for r in app} if isinstance(app,list) else {b:set(v) for b,v in app.items()}
    auxrows=readj(eval_dir/"static_auxiliary_features.json");aux={x["logical_id"]:x for x in auxrows}
    rows=pred["predictions"]
    pairs=sorted({(x["coverage_feature_set"],x["cost_feature_set"]) for x in rows})
    groups={}
    for r in rows:groups.setdefault((r["simulator"],r["coverage_feature_set"],r["cost_feature_set"]),{})[r["logical_id"]]=r
    orders=[];not_eval=[]
    for (sim,cf,kf),byid in sorted(groups.items()):
        cs=[]
        for raw in candidates:
            ident=raw["logical_id"];r=byid[ident];config=raw["configuration"]
            applicable={b for b,configs in appmap.items() if config in configs}
            probs={};statuses={}
            for item in r["coverage"]:
                if item["applicable"]:
                    statuses[item["bin_id"]]=item["prediction_status"]
                    if item["probability"] is not None:probs[item["bin_id"]]=float(item["probability"])
            cycle=r["cycle"];cyc=cycle.get("predicted_cycles")
            a=aux[ident];sem=a.get("semantic_opcode_classes") or []
            cs.append(PolicyCandidate(logical_id=ident,simulator=sim,outer_fold=1,feature_set=cf,configuration=config,
                applicable_bins=frozenset(applicable),probabilities=probs,prediction_status=statuses,
                predicted_cycles=float(cyc) if cyc is not None else None,predicted_cost_status=cycle.get("prediction_status","missing_prediction"),
                distinct_decoded_opcode_classes=a.get("distinct_decoded_opcode_classes"),
                static_instruction_count=a.get("static_instruction_count"),static_unavailable_reason=a.get("unavailable_reason")))
        state=PolicyState(simulator=sim,outer_fold=1,feature_set=cf,candidates=tuple(cs),covered_bins=frozenset())
        for name in POLICY_NAMES:
            seeds=RANDOM_SEEDS if name=="Random" else (None,)
            for seed in seeds:
                try:
                    ranked=policy_order(name,state,seed=seed)
                    orders.append({"simulator":sim,"coverage_feature_set":cf,"cost_feature_set":kf,"policy":name,
                        "seed":seed,"status":"INITIAL_SCORE_ORDER_SEALED","order":ranked,
                        "meaning":"Pre-outcome initial ranking only; adaptive policy must recompute after each selected reveal."})
                except (NotEvaluable,PermissionError,ValueError) as exc:
                    not_eval.append({"simulator":sim,"coverage_feature_set":cf,"cost_feature_set":kf,"policy":name,
                        "seed":seed,"status":"NOT_EVALUABLE","reason":f"{type(exc).__name__}:{exc}"})
    doc={"schema_id":"stage16.8a-preoutcome-policy-orders-v1","status":"STATIC_AND_INITIAL_RANKINGS_SEALED",
        "protocol_version":"1.6.5","policy_names":list(POLICY_NAMES)+list(EVALUATOR_ONLY_POLICY_NAMES),"deployable_policy_names":list(POLICY_NAMES),
        "evaluator_only_policy_records":[
            {"policy":"Full-suite reference","status":"EVALUATOR_ONLY_COMPLETE_POOL_REFERENCE","candidate_ids":sorted(x["logical_id"] for x in candidates),
             "ranking_scores":None,"outcome_accessed":False},
            {"policy":"Greedy actual-label reference","status":"EVALUATOR_ONLY_DEFERRED_UNTIL_SELECTED_REVEALS",
             "candidate_ids":None,"ranking_scores":None,"outcome_accessed":False}],
        "random_seeds":list(RANDOM_SEEDS),"orders":orders,"not_evaluable":not_eval,"adaptive_full_orders_precomputed":False,
        "initial_state_rules":{"empty_start":"none selected or covered","nonempty_start":"two lexicographically lowest logical IDs, label/outcome independent; revealed only after selected","future_adaptive_orders":"computed after each selected reveal from then-visible state"},
        "pool_scope":"the 18 final-evaluation identities only; no historical or development candidate rows",
        "policy_adapter_note":"The frozen Stage 16.5 API requires outer_fold=1..5. Value 1 is an adapter sentinel only for this final-evaluation pool; these are not OOF predictions and the pool remains the 18 sealed final identities."}
    writej(eval_dir/"preoutcome_policy_orders.json",doc)
    return {"order_count":len(orders),"not_evaluable_count":len(not_eval),"not_evaluable":not_eval}

def validate_corpus(audit:dict,manifest:dict)->None:
    if manifest.get("program_count")!=18 or audit.get("final_evaluation_programs")!=18:raise ValueError("evaluation corpus must contain exactly 18 programs")
    if audit.get("eligible_final_programs")!=18 or audit.get("contaminated_final_groups")!=0:
        raise ValueError("contaminated evaluation component makes the frozen blind comparison ineligible; stop without replacement")
    if audit.get("eligible_final_groups")!=6:raise ValueError("six held-out template groups are required by this seal")
    if manifest.get("outcomes_generated") is not False or manifest.get("iss_preparations")!=0 or manifest.get("simulator_runs")!=0:
        raise ValueError("outcome execution occurred before the prediction seal")

def validate_program_artifacts(eval_dir:Path,metadata:list[dict],manifest:dict)->list[str]:
    ids=[x.get("logical_id") for x in metadata]
    if ids!=manifest.get("identities") or len(ids)!=18 or len(ids)!=len(set(ids)):
        raise ValueError("pre-execution metadata identity inventory differs from corpus seal")
    expected=corpus.schedule({"template_definitions":{"B_heldout":list(corpus.FAMILIES)}})
    emap={x["logical_id"]:x for x in expected};files=[]
    for row in metadata:
        base=emap[row["logical_id"]]
        for field in ("template_family","seed","configuration","role"):
            expected_value=base["template_family"] if field=="template_family" else base[field]
            if row.get(field)!=expected_value:raise ValueError(f"frozen {field} mismatch: {row['logical_id']}")
        if row.get("role")!="final_evaluation" or row.get("predictor_input") is not False:raise ValueError("program role/predictor metadata invalid")
        for meta_field,expected_dir,suffix in (("source_path","stage8_src",".s"),("image_path","stage8_hex",".hex")):
            rel=Path(row[meta_field]);normalized=rel.as_posix()
            if rel.is_absolute() or ".." in rel.parts or not (normalized.startswith(expected_dir+"/") or normalized.startswith(expected_dir+"\\")):
                raise ValueError(f"unsafe or unexpected program path: {rel}")
            program=eval_dir/"prepared"/rel
            if not program.is_file() or program.suffix!=suffix:raise ValueError(f"program artifact missing/wrong extension: {rel}")
            expected_hash=row["source_file_sha256"] if meta_field=="source_path" else row["image_file_sha256"]
            if sha_file(program)!=expected_hash:raise ValueError(f"program artifact hash mismatch: {rel}")
            files.append((Path("prepared")/rel).as_posix())
        source=(eval_dir/"prepared"/row["source_path"]).read_text(encoding="ascii")
        image=(eval_dir/"prepared"/row["image_path"]).read_text(encoding="ascii")
        if corpus.sha_bytes(corpus.norm_source(source).encode("utf-8"))!=row.get("source_sha256"):
            raise ValueError(f"normalized source hash mismatch: {row['logical_id']}")
        assembled=rv32c_asm.assemble_bytes(source,c_enabled=True,a_enabled=True)
        if rv32c_asm.to_hex(assembled)+"\n"!=image:raise ValueError(f"source/image regeneration mismatch: {row['logical_id']}")
        _mem,payload,_ranges=static_features.parse_readmemh(image)
        if corpus.sha_bytes(payload)!=row.get("image_payload_sha256"):raise ValueError(f"canonical image payload hash mismatch: {row['logical_id']}")
    return files

def seal(eval_dir:Path,model_dir:Path=MODEL)->dict:
    if (eval_dir/"evaluation_freeze.json").exists() or (eval_dir/"evaluation_freeze.sha256").exists():
        raise FileExistsError("refusing to overwrite an existing evaluation seal; use a fresh output directory")
    protocol,ph=verify_protocol();mf=verify_model_freeze(model_dir)
    freeze_contract=protocol["stage16_8a_prospective_evaluation"]["model_freeze"]
    verified_model_manifest=readj(model_dir/"final_model_bundle_manifest.json")
    if freeze_contract.get("bundle_sha256")!=verified_model_manifest["bundle_sha256"] or freeze_contract.get("sha256")!=mf["model_freeze_sha256"]:
        raise ValueError("prospective recipe protocol does not bind the verified final model freeze")
    corpus_manifest=readj(eval_dir/"evaluation_corpus_manifest.json");audit=readj(eval_dir/"duplicate_group_audit.json");validate_corpus(audit,corpus_manifest)
    metadata=readj(eval_dir/"pre_execution_metadata.json")
    program_files=validate_program_artifacts(eval_dir,metadata,corpus_manifest)
    contract=readj(eval_dir/"candidate_contract.json");inp=readj(eval_dir/"predictor_input.json");pred=readj(eval_dir/"predictions.json")
    modelm=readj(model_dir/"final_model_bundle_manifest.json")
    bins=set(contract["reachable_bins"]);pairs={(x["coverage_feature_set"],x["cost_feature_set"]) for x in modelm["feature_pairs"]}
    report=validate_predictions(pred,contract,bins,pairs,modelm["protocol_sha256"])
    if pred.get("bundle_sha256")!=modelm["bundle_sha256"] or pred.get("candidate_feature_input_sha256")!=sha_file(eval_dir/"predictor_input.json"):
        raise ValueError("predictor output is not bound to the frozen bundle and candidate input")
    if [x["logical_id"] for x in inp["candidates"]]!=corpus_manifest["identities"]:raise ValueError("inference identities do not match corpus order")
    order_report=make_policy_orders(eval_dir)
    # Capture exact relevant implementation bytes in a new local snapshot before sealing.
    snapshot=eval_dir/"source_snapshot";snapshot.mkdir(exist_ok=True)
    rels=["scripts/machine_learning/stage16_8b/corrected_evaluation_corpus.py","scripts/machine_learning/stage16_8b/evaluation_seal_v165.py",
          "scripts/machine_learning/stage16_8b/freeze_protocol_v165.py","scripts/machine_learning/stage16_8b/prepare_corrected_evaluation.py",
          "scripts/machine_learning/stage16_8b/test_stage16_8b.py",
          "scripts/machine_learning/stage16_8a/run_final_inference.py",
          "scripts/machine_learning/stage16_7b/s16_7b_infer_final.m","scripts/machine_learning/stage16_7b/validate_final_predictions.py",
          "scripts/machine_learning/stage16_7b/verify_final_bundle.py","scripts/machine_learning/stage16_7b/policy_dispatch.py",
          "scripts/machine_learning/stage16_5/policy_replay.py","scripts/machine_learning/stage16_7b/protocol_v15.py"]
    rels.extend(protocol["stage16_8a_prospective_evaluation"].get("generator_dependencies",{}).keys())
    rels=list(dict.fromkeys(rels))
    src_hashes={}
    for rel in rels:
        source=ROOT/rel;target=snapshot/Path(rel).name
        shutil.copyfile(source,target);src_hashes[rel]={"snapshot_path":"source_snapshot/"+target.name,"sha256":sha_file(source)}
        if sha_file(target)!=src_hashes[rel]["sha256"]:raise ValueError(f"source snapshot copy mismatch: {rel}")
    timing=readj(eval_dir/"inference_timing.json")
    if timing.get("schema_id")!="stage16.8a-inference-timing-v1" or timing.get("status")!="PREDICTOR_ONLY_INFERENCE_COMPLETE" or timing.get("return_code")!=0:
        raise ValueError("timed predictor-only inference record missing or invalid")
    if timing.get("input_sha256")!=sha_file(eval_dir/"predictor_input.json") or timing.get("output_sha256")!=sha_file(eval_dir/"predictions.json") or timing.get("model_bundle_sha256")!=modelm["bundle_sha256"]:
        raise ValueError("inference timing record hashes do not match input/model/output")
    local_names=["pre_execution_metadata.json","static_auxiliary_features.json","predictor_input_features.json","duplicate_group_audit.json",
        "evaluation_corpus_manifest.json","predictor_input.json","candidate_contract.json","predictions.json","inference_timing.json","preoutcome_policy_orders.json",
        "correction_disposition.json","preparation_provenance.json"]
    if (eval_dir/"inference_attempt_1_failed.json").is_file():local_names.append("inference_attempt_1_failed.json")
    local_names.extend(program_files)
    artifacts={name:sha_file(eval_dir/name) for name in local_names}
    model_artifacts={name:sha_file(model_dir/name) for name in ["final_model_bundle.mat","final_model_bundle_manifest.json","model_freeze_record.json","model_freeze_record.sha256","run_contract.json"]}
    record={"schema_id":"stage16.8b-corrected-prospective-evaluation-freeze-v1","status":"CORRECTED_PREOUTCOME_PREDICTIONS_AND_POLICIES_SEALED",
        "protocol_version":"1.6.5","evaluation_protocol_sha256":ph,"model_protocol_sha256":modelm["protocol_sha256"],
        "model_bundle_sha256":modelm["bundle_sha256"],"model_freeze_sha256":mf["model_freeze_sha256"],"model_bundle_path":MODEL_REL,
        "corpus_role":"final_evaluation","candidate_ids":corpus_manifest["identities"],"family_counts":corpus_manifest["family_counts"],
        "group_counts":{"total":audit["final_evaluation_groups"],"eligible":audit["eligible_final_groups"],"contaminated":audit["contaminated_final_groups"]},
        "eligible_program_count":audit["eligible_final_programs"],"simulators":["xsim","verilator"],"feature_pairs":modelm["feature_pairs"],
        "prediction_validation":report,"policy_order_validation":order_report,"inference_timing":timing,"adaptive_full_order_precomputed":False,
        "candidate_feature_input_path":"predictor_input.json","prediction_path":"predictions.json","policy_orders_path":"preoutcome_policy_orders.json",
        "artifact_hashes":artifacts,"model_artifact_hashes":model_artifacts,"source_snapshots":src_hashes,
        "prediction_distribution_used_for_tuning":False,"final_evaluation_values_read":False,"iss_preparations":0,"simulator_runs":0,
        "reference_traces_generated":0,"coverage_labels_exported":False,"actual_costs_exported":False,
        "outcome_policy":"selected reveal only; no full-pool union or future actual cost visible to ranking",
        "seal_tool_hashes":{"evaluation_seal.py":sha_file(Path(__file__))}}
    writej(eval_dir/"evaluation_freeze.json",record);digest=sha_file(eval_dir/"evaluation_freeze.json")
    (eval_dir/"evaluation_freeze.sha256").write_text(digest+"  evaluation_freeze.json\n",encoding="ascii",newline="\n")
    verify_evaluation_freeze(eval_dir,model_dir)
    return {"status":"STAGE16_8A_EVALUATION_SEAL PASS","freeze_sha256":digest,"prediction_validation":report,"policy_order_validation":order_report}

def verify_evaluation_freeze(eval_dir:Path,model_dir:Path=MODEL)->dict:
    seal_path=eval_dir/"evaluation_freeze.sha256";record_path=eval_dir/"evaluation_freeze.json"
    if not seal_path.is_file() or sha_file(record_path)!=seal_path.read_text(encoding="ascii").split()[0].lower():raise ValueError("evaluation freeze seal missing or changed")
    rec=readj(record_path);p,ph=verify_protocol()
    if rec.get("schema_id")!="stage16.8b-corrected-prospective-evaluation-freeze-v1" or rec.get("status")!="CORRECTED_PREOUTCOME_PREDICTIONS_AND_POLICIES_SEALED" or rec.get("protocol_version")!="1.6.5" or rec.get("evaluation_protocol_sha256")!=ph:raise ValueError("corrected evaluation freeze schema/protocol/status mismatch")
    mf=verify_model_freeze(model_dir)
    modelm=readj(model_dir/"final_model_bundle_manifest.json")
    if rec.get("model_bundle_sha256")!=modelm.get("bundle_sha256") or rec.get("model_freeze_sha256")!=mf.get("model_freeze_sha256"):raise ValueError("evaluation seal model freeze mismatch")
    for rel,digest in rec.get("artifact_hashes",{}).items():
        if sha_file(eval_dir/rel)!=digest:raise ValueError(f"sealed evaluation artifact changed: {rel}")
    for rel,item in rec.get("source_snapshots",{}).items():
        if sha_file(eval_dir/item["snapshot_path"])!=item["sha256"] or sha_file(ROOT/rel)!=item["sha256"]:raise ValueError(f"evaluation source bytes changed: {rel}")
    for rel,digest in rec.get("model_artifact_hashes",{}).items():
        if sha_file(model_dir/rel)!=digest:raise ValueError(f"bound model artifact changed: {rel}")
    audit=readj(eval_dir/"duplicate_group_audit.json");corpus_manifest=readj(eval_dir/"evaluation_corpus_manifest.json");validate_corpus(audit,corpus_manifest)
    program_files=validate_program_artifacts(eval_dir,readj(eval_dir/"pre_execution_metadata.json"),corpus_manifest)
    if any(rel not in rec.get("artifact_hashes",{}) for rel in program_files):raise ValueError("evaluation seal omits a generated source/image artifact")
    return rec

class EvaluationOutcomeGate:
    """An outcome reader is reachable only after valid pre-outcome sealing and selection."""
    def __init__(self,eval_dir:Path,reader):
        self.freeze=verify_evaluation_freeze(eval_dir);self.allowed=set(self.freeze["candidate_ids"]);self.reader=reader
        self.authorized:set[str]=set();self.revealed:set[str]=set();self.access_log=[]
    def authorize_selected(self,logical_id:str,round_no:int)->None:
        if logical_id not in self.allowed or logical_id in self.revealed or round_no<0:raise PermissionError("unknown/duplicate selected identity")
        self.authorized.add(logical_id)
    def reveal_selected(self,logical_id:str,round_no:int)->dict:
        if logical_id not in self.authorized: self.access_log.append({"logical_id":logical_id,"authorized":False});raise PermissionError("unselected outcome access")
        if logical_id in self.revealed:raise PermissionError("outcome already revealed")
        value=dict(self.reader(logical_id))
        if value.get("logical_id")!=logical_id:raise ValueError("revealed outcome identity mismatch")
        self.revealed.add(logical_id);self.access_log.append({"logical_id":logical_id,"round":round_no,"authorized":True,"operation":"selected_reveal"})
        return value
    def read_unselected(self,logical_id:str):
        self.access_log.append({"logical_id":logical_id,"authorized":False,"operation":"forbidden_read"});raise PermissionError("outcome available only after selected reveal")

def main():
    ap=argparse.ArgumentParser();sp=ap.add_subparsers(dest="cmd",required=True)
    a=sp.add_parser("prepare-inputs");a.add_argument("evaluation_dir",type=Path)
    b=sp.add_parser("seal");b.add_argument("evaluation_dir",type=Path)
    c=sp.add_parser("verify");c.add_argument("evaluation_dir",type=Path)
    z=ap.parse_args()
    if z.cmd=="prepare-inputs":r=prepare_inputs(ROOT/z.evaluation_dir)
    elif z.cmd=="seal":r=seal(ROOT/z.evaluation_dir)
    else:r={"status":"STAGE16_8B_CORRECTED_EVALUATION_SEAL_VERIFY PASS","freeze_sha256":sha_file((ROOT/z.evaluation_dir)/"evaluation_freeze.json")};verify_evaluation_freeze(ROOT/z.evaluation_dir)
    print(json.dumps(r,sort_keys=True))
if __name__=="__main__":main()
