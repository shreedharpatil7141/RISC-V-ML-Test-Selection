"""Timed, predictor-only MATLAB inference for the sealed final candidates."""
from __future__ import annotations
import argparse,hashlib,json,subprocess,time
from datetime import datetime,timezone
from pathlib import Path
ROOT=Path(__file__).resolve().parents[3]
MATLAB=Path(r"C:\Program Files\MATLAB\R2025a\bin\matlab.exe")
MODEL=ROOT/"reports/stage16_7b_final_models/run_20261118T_final_228_fit_v1_recovered_v4/final_model_bundle.mat"
def sha(p:Path)->str:return hashlib.sha256(p.read_bytes()).hexdigest()
def matlab_quote(p:Path)->str:return str(p.resolve()).replace("'","''")
def run(eval_dir:Path,model:Path=MODEL)->dict:
    inp=eval_dir/"predictor_input.json";out=eval_dir/"predictions.json"
    if not inp.is_file() or out.exists():raise FileExistsError("predictor input missing or prediction output already exists")
    if not MATLAB.is_file():raise FileNotFoundError(f"MATLAB executable missing: {MATLAB}")
    command=("addpath('scripts/machine_learning/stage16_4'); addpath('scripts/machine_learning/stage16_7b'); "
        f"s16_7b_infer_final('{matlab_quote(model)}','{matlab_quote(inp)}','{matlab_quote(out)}');")
    started=datetime.now(timezone.utc).isoformat();tic=time.perf_counter()
    result=subprocess.run([str(MATLAB),"-batch",command],cwd=ROOT,text=True,capture_output=True,check=False)
    elapsed=time.perf_counter()-tic;ended=datetime.now(timezone.utc).isoformat()
    if result.stdout:print(result.stdout,end="")
    if result.stderr:print(result.stderr,end="")
    if result.returncode!=0 or not out.is_file():
        status={"schema_id":"stage16.8a-inference-timing-v1","status":"FAILED","start_utc":started,"end_utc":ended,
            "elapsed_seconds":elapsed,"return_code":result.returncode,"input_sha256":sha(inp),"model_sha256":sha(model),
            "output_sha256":sha(out) if out.is_file() else None}
        (eval_dir/"inference_timing.json").write_text(json.dumps(status,indent=2,sort_keys=True)+"\n",encoding="utf-8",newline="\n")
        raise RuntimeError("predictor-only MATLAB inference failed; retain this run directory")
    doc={"schema_id":"stage16.8a-inference-timing-v1","status":"PREDICTOR_ONLY_INFERENCE_COMPLETE","start_utc":started,
        "end_utc":ended,"elapsed_seconds":elapsed,"return_code":result.returncode,"input_sha256":sha(inp),
        "model_bundle_sha256":sha(model),"output_sha256":sha(out),"command_scope":"frozen inference only; no fitting or outcome access"}
    (eval_dir/"inference_timing.json").write_text(json.dumps(doc,indent=2,sort_keys=True)+"\n",encoding="utf-8",newline="\n")
    return doc
if __name__=="__main__":
    ap=argparse.ArgumentParser();ap.add_argument("evaluation_dir",type=Path);a=ap.parse_args();d=a.evaluation_dir if a.evaluation_dir.is_absolute() else ROOT/a.evaluation_dir
    print(json.dumps(run(d),sort_keys=True))
