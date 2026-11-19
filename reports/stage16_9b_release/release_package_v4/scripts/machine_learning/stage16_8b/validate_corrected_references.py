"""Read-only validation for saved v1.6.5 scenario-checked ISS evidence."""
from __future__ import annotations
import json,sys
from pathlib import Path
ROOT=Path(__file__).resolve().parents[3];HERE=Path(__file__).resolve().parent
sys.path.insert(0,str(HERE))
import prepare_corrected_references as refs

def validate(output:Path,write_record:bool=False)->dict:
    freeze,corpus,metadata=refs.verify_sealed_inputs()
    manifest_path=output/"iss_reference_manifest.json"
    if not manifest_path.is_file():raise FileNotFoundError(f"ISS manifest missing: {manifest_path}")
    doc=refs.readj(manifest_path);ids=corpus["identities"]
    if doc.get("program_count")!=18 or [x.get("logical_id") for x in doc.get("programs",[])]!=ids:
        raise ValueError("saved reference identity inventory/order mismatch")
    if doc.get("protocol_sha256")!=refs.PROTOCOL_SHA or doc.get("evaluation_freeze_sha256")!=refs.EVAL_FREEZE_SHA or doc.get("prediction_sha256")!=refs.PREDICTIONS_SHA:
        raise ValueError("saved reference seal/prediction binding mismatch")
    if doc.get("corpus_manifest_sha256")!=refs.sha_file(refs.PREP/"evaluation_corpus_manifest.json") or doc.get("metadata_sha256")!=refs.sha_file(refs.PREP/"pre_execution_metadata.json"):
        raise ValueError("saved reference input manifest hashes mismatch")
    byid={x["logical_id"]:x for x in metadata}
    captured={x.get("logical_id"):x for x in doc.get("captured_images",[])}
    if set(captured)!=set(ids):raise ValueError("captured image identity inventory mismatch")
    for ident,cap in captured.items():
        if cap.get("image_file_sha256")!=byid[ident]["image_file_sha256"]:
            raise ValueError(f"captured image not bound to sealed input: {ident}")
        f=output/cap["image_snapshot"]
        if not f.is_file() or refs.sha_file(f)!=cap["image_file_sha256"]:raise ValueError(f"missing/changed captured image: {ident}")
    checked=[];expected=unexpected=0
    for row in doc["programs"]:
        if row.get("source_sha256")!=byid[row["logical_id"]]["source_file_sha256"] or row.get("image_file_sha256")!=byid[row["logical_id"]]["image_file_sha256"]:
            raise ValueError(f"saved reference is bound to different source/image: {row['logical_id']}")
        for pathkey,hashkey in (("trace_path","trace_sha256"),("trap_path","trap_sha256"),("z_path","z_sha256"),("atomic_path","atomic_sha256")):
            f=output/"iss"/row[pathkey]
            if not f.is_file():raise FileNotFoundError(f"required ISS evidence missing: {f}")
            if refs.sha_file(f)!=row[hashkey]:raise ValueError(f"ISS evidence hash mismatch: {f}")
        expected+=row.get("expected_trap_count",0);unexpected+=row.get("unexpected_trap_count",0)
        checked.append({"logical_id":row["logical_id"],"termination_status":row.get("termination_status"),"scenario_status":row.get("scenario_status"),
                        "cycles":row.get("cycles"),"expected_traps":row.get("expected_trap_count"),"unexpected_traps":row.get("unexpected_trap_count")})
    valid=sum(x["scenario_status"]=="SCENARIO_PASS" and x["termination_status"]=="TERMINATION_PASS" for x in checked)
    result={"schema_id":"stage16.8b-corrected-reference-validation-v1","status":"PASS" if valid==18 and unexpected==0 else "SCENARIO_FAIL",
        "reference_manifest_sha256":refs.sha_file(manifest_path),"protocol_sha256":refs.PROTOCOL_SHA,"evaluation_freeze_sha256":refs.EVAL_FREEZE_SHA,
        "prediction_sha256":refs.PREDICTIONS_SHA,"program_count":18,"terminated":sum(x["termination_status"]=="TERMINATION_PASS" for x in checked),
        "scenario_valid":valid,"failed_scenarios":18-valid,"expected_traps":expected,"unexpected_traps":unexpected,"programs":checked,
        "validator_sha256":refs.sha_file(Path(__file__))}
    if write_record:
        path=output/"reference_validation.json"
        if path.exists():raise FileExistsError(f"refusing to overwrite reference validation record: {path}")
        path.write_text(json.dumps(result,indent=2,sort_keys=True)+"\n",encoding="utf-8",newline="\n")
    return result

if __name__=="__main__":
    import argparse
    ap=argparse.ArgumentParser();ap.add_argument("reference_dir",type=Path);ap.add_argument("--write-record",action="store_true");a=ap.parse_args()
    d=a.reference_dir if a.reference_dir.is_absolute() else ROOT/a.reference_dir
    report=validate(d,a.write_record);print(json.dumps(report,sort_keys=True))
    if report["status"]!="PASS":raise SystemExit(2)
