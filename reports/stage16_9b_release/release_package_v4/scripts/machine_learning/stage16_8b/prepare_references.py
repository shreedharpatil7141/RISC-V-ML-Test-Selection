"""Create independent ISS references for the already sealed Stage 16.8A corpus."""
from __future__ import annotations
import argparse,csv,hashlib,json,shutil,sys
from pathlib import Path
ROOT=Path(__file__).resolve().parents[3]
HERE=Path(__file__).resolve().parent
PREP=ROOT/"reports/stage16_8a_preparations/run_20261118T_final18_preoutcome_v9"
MODEL=ROOT/"reports/stage16_7b_final_models/run_20261118T_final_228_fit_v1_recovered_v4"
SIM=ROOT/"scripts/simulation";P6A=ROOT/"scripts/machine_learning/stage16_6a";P8A=ROOT/"scripts/machine_learning/stage16_8a"
for p in (SIM,P6A,P8A):sys.path.insert(0,str(p))
import rv32imc_iss,pilot_corpus
from evaluation_seal import readj,sha_file,verify_evaluation_freeze
from verify_final_bundle import verify_model_freeze

PROTOCOL=ROOT/"documentation/machine_learning/stage16/protocol_v1_6_4/protocol.json"
PROTOCOL_SHA="93f9cd9bb82cb8099c79fd48d39db398ba048b6be67dfd8bb0866c0c757d5cae"
BUNDLE_SHA="1df3e940351608bfd59e1bdafe7e292ed6077af3995c3aa1b1f5f98c8e83d011"
MODEL_FREEZE_SHA="c966e29a3e59183927cba2405fce1f887d2172078eaa7fc6cee2441ff53b4c22"
EVAL_FREEZE_SHA="b5f3baa3b4908bfff45ef56affb2d6293171e84d95a7ff082c2ecb3c5af731d1"
MAX_CYCLES=2_000_000

def sha_bytes(data:bytes)->str:return hashlib.sha256(data).hexdigest()
def write_json(path:Path,value)->None:
    tmp=path.with_suffix(path.suffix+".tmp")
    tmp.write_text(json.dumps(value,indent=2,sort_keys=True,allow_nan=False)+"\n",encoding="utf-8",newline="\n")
    tmp.replace(path)

def verify_sealed_inputs(prep:Path=PREP,model:Path=MODEL)->tuple[dict,dict,list[dict]]:
    if sha_file(PROTOCOL)!=PROTOCOL_SHA:raise ValueError("v1.6.4 protocol SHA-256 mismatch")
    if sha_file(prep/"evaluation_freeze.json")!=EVAL_FREEZE_SHA:raise ValueError("evaluation freeze SHA-256 mismatch")
    model_report=verify_model_freeze(model)
    if model_report.get("model_freeze_sha256")!=MODEL_FREEZE_SHA:raise ValueError("model freeze SHA-256 mismatch")
    bundle_manifest=readj(model/"final_model_bundle_manifest.json")
    if bundle_manifest.get("bundle_sha256")!=BUNDLE_SHA:raise ValueError("model bundle SHA-256 mismatch")
    freeze=verify_evaluation_freeze(prep,model)
    if freeze.get("model_bundle_sha256")!=BUNDLE_SHA or freeze.get("model_freeze_sha256")!=MODEL_FREEZE_SHA:raise ValueError("evaluation seal model reference mismatch")
    corpus=readj(prep/"evaluation_corpus_manifest.json");metadata=readj(prep/"pre_execution_metadata.json")
    if corpus.get("protocol_sha256")!=PROTOCOL_SHA or corpus.get("program_count")!=18 or corpus.get("identities")!=freeze.get("candidate_ids"):
        raise ValueError("sealed final corpus identity/protocol inventory mismatch")
    if len(metadata)!=18 or [x.get("logical_id") for x in metadata]!=corpus["identities"]:raise ValueError("metadata order differs from sealed inventory")
    if len({x.get("image_payload_sha256") for x in metadata})!=15:raise ValueError("expected 15 unique payloads under the frozen duplicate audit")
    if {x.get("template_family") for x in metadata}.__len__()!=6:raise ValueError("expected six template groups")
    limit=readj(PROTOCOL)["stage16_8a_prospective_evaluation"]["population"]["completion_limit_cycles"]
    if limit!=MAX_CYCLES:raise ValueError("protocol completion limit differs from execution setting")
    # verify_evaluation_freeze already checks all per-file artifact hashes and source/image regeneration.
    for row in metadata:
        if row.get("role")!="final_evaluation" or row.get("configuration")!="rv32imac+zicsr+zifencei+priv-m" or row.get("interrupt_schedule")!=[]:
            raise ValueError(f"role/configuration/IRQ mismatch: {row.get('logical_id')}")
        image=prep/"prepared"/row["image_path"]
        if not image.is_file() or sha_file(image)!=row["image_file_sha256"]:raise ValueError(f"changed or missing final image: {image}")
    return freeze,corpus,metadata

def run_one(prep:Path,row:dict,trace_dir:Path)->dict:
    image=prep/"prepared"/row["image_path"]
    traps=[];z_events=[];a_events=[]
    words=rv32imc_iss.load_hex(image)
    cause,regs,trace,footer,oob,retired=rv32imc_iss.run(words,c_enabled=True,a_enabled=True,z_enabled=True,
        machine_enabled=True,irq_schedule=[],machine_events=traps,z_events=z_events,a_events=a_events,max_steps=MAX_CYCLES)
    csr={int(x.split()[1],16):int(x.split()[2],16) for x in footer if x.startswith("CSR ")}
    cycles=csr.get(0xb00,0)+(csr.get(0xb80,0)<<32)
    complete=pilot_corpus.completion_store_valid(trace,cause,oob,cycles,MAX_CYCLES)
    name=row["name"]
    trace_path=trace_dir/(name+".trace");trace_path.write_text("TRACE_V3 RV32IMAC pc raw_insn ilen_bytes expanded_insn rd rdval st_size st_addr st_data atomic_sidecar\n"+"\n".join(trace+footer)+"\n",encoding="ascii",newline="\n")
    trap_path=trace_dir/(name+".trap.tsv")
    with trap_path.open("w",encoding="ascii",newline="") as f:
        w=csv.writer(f,delimiter="\t",lineterminator="\n");w.writerow(["fault_pc","raw","mcause","mtval","target"])
        w.writerows((f"{e[0]:08x}",f"{e[1]:08x}",f"{e[2]:08x}",f"{e[3]:08x}",f"{e[4]:08x}") for e in traps)
    z_path=trace_dir/(name+".z.tsv")
    with z_path.open("w",encoding="ascii",newline="") as f:
        w=csv.writer(f,delimiter="\t",lineterminator="\n");w.writerow(["kind","pc","raw","ilen","csr_or_pcnext","funct3","source_index","source","old","new","write_intent"])
        for e in z_events:
            if e[0]=="CSR":w.writerow([e[0],f"{e[1]:08x}",f"{e[2]:08x}",e[3],f"{e[4]:03x}",e[5],e[6],f"{e[7]:08x}",f"{e[8]:08x}",f"{e[9]:08x}",e[10]])
            else:w.writerow([e[0],f"{e[1]:08x}",f"{e[2]:08x}",e[3],f"{e[4]:08x}","-","-","-","-","-","-"])
    a_path=trace_dir/(name+".atomic.tsv")
    with a_path.open("w",encoding="ascii",newline="") as f:
        w=csv.writer(f,delimiter="\t",lineterminator="\n");w.writerow(["kind","pc","raw","address","width","rd","value"])
        w.writerows(a_events)
    status="REFERENCE_PREPARATION_PASS" if complete else "REFERENCE_PREPARATION_FAILED"
    return {"logical_id":row["logical_id"],"name":name,"status":status,"reference_kind":"independent_ISS_not_RTL_validation",
        "source_sha256":row["source_file_sha256"],"image_file_sha256":row["image_file_sha256"],"image_payload_sha256":row["image_payload_sha256"],
        "configuration":row["configuration"],"interrupt_schedule":row["interrupt_schedule"],"completion_limit_cycles":MAX_CYCLES,
        "termination":{"cause":cause,"out_of_bounds_words":oob,"terminal_pc":footer[0].split()[2] if footer else None,"completion_store_valid":complete},
        "traps":[{"fault_pc":f"{e[0]:08x}","raw":f"{e[1]:08x}","mcause":f"{e[2]:08x}","mtval":f"{e[3]:08x}","handler_pc":f"{e[4]:08x}"} for e in traps],
        "trap_count":len(traps),"cycles":cycles,"retired_instructions":retired,
        "completion_evidence":{"last_retired_record":trace[-1] if trace else None,"valid_sentinel_store":complete},
        "trace_path":trace_path.name,"trace_sha256":sha_file(trace_path),"trap_path":trap_path.name,"trap_sha256":sha_file(trap_path),
        "z_path":z_path.name,"z_sha256":sha_file(z_path),"atomic_path":a_path.name,"atomic_sha256":sha_file(a_path)}

def prepare(output:Path,prep:Path=PREP,model:Path=MODEL)->dict:
    if output.exists():raise FileExistsError(f"refusing to overwrite ISS reference output: {output}")
    freeze,corpus,metadata=verify_sealed_inputs(prep,model)
    output.mkdir(parents=True);snap=output/"input_snapshot";snap.mkdir();trace_dir=output/"iss"
    trace_dir.mkdir()
    source_dir=output/"source_snapshot";source_dir.mkdir()
    source_files=[PROTOCOL,ROOT/"scripts/machine_learning/stage16_8b/prepare_references.py",
        ROOT/"scripts/simulation/rv32imc_iss.py",ROOT/"scripts/simulation/rv32i_iss.py",ROOT/"scripts/simulation/rv32a_model.py",
        ROOT/"scripts/simulation/rv32c_model.py",ROOT/"scripts/machine_learning/stage16_6a/pilot_corpus.py",
        ROOT/"scripts/machine_learning/stage16_8a/evaluation_seal.py",ROOT/"scripts/machine_learning/stage16_7b/verify_final_bundle.py"]
    source_hashes=[]
    for path in source_files:
        target=source_dir/path.name;shutil.copyfile(path,target);digest=sha_file(path)
        if sha_file(target)!=digest:raise ValueError(f"source snapshot copy failed: {path}")
        source_hashes.append({"path":path.relative_to(ROOT).as_posix(),"snapshot":target.relative_to(output).as_posix(),"sha256":digest})
    captured=[];rows=[]
    for index,row in enumerate(metadata):
        image=prep/"prepared"/row["image_path"];captured_path=snap/f"{index:02d}_{row['name']}.hex"
        shutil.copyfile(image,captured_path)
        if sha_file(image)!=sha_file(captured_path) or sha_file(image)!=row["image_file_sha256"]:raise ValueError(f"captured image mismatch: {row['logical_id']}")
        captured.append({"logical_id":row["logical_id"],"source_path":row["source_path"],"image_original":row["image_path"],
            "image_snapshot":captured_path.relative_to(output).as_posix(),"source_file_sha256":row["source_file_sha256"],
            "image_file_sha256":sha_file(image),"image_payload_sha256":row["image_payload_sha256"]})
        try:rows.append(run_one(prep,row,trace_dir))
        except Exception as exc:
            rows.append({"logical_id":row["logical_id"],"name":row["name"],"status":"REFERENCE_PREPARATION_ERROR",
                "error_type":type(exc).__name__,"error":str(exc),"source_sha256":row.get("source_file_sha256"),
                "image_file_sha256":row.get("image_file_sha256")})
    failed=[r for r in rows if r.get("status")!="REFERENCE_PREPARATION_PASS"]
    report={"schema_id":"stage16.8b-independent-iss-reference-v1","status":"REFERENCE_PREPARATION_PASS" if not failed and len(rows)==18 else "REFERENCE_PREPARATION_FAILED",
        "reference_kind":"independent software ISS; not RTL validation","source_evaluation_path":str(prep.relative_to(ROOT)),
        "protocol_sha256":PROTOCOL_SHA,"model_bundle_sha256":BUNDLE_SHA,"model_freeze_sha256":MODEL_FREEZE_SHA,
        "evaluation_freeze_sha256":EVAL_FREEZE_SHA,"source_evaluation_freeze_status":freeze["status"],
        "corpus_manifest_sha256":sha_file(prep/"evaluation_corpus_manifest.json"),"metadata_sha256":sha_file(prep/"pre_execution_metadata.json"),
        "program_count":18,"completed_references":sum(r.get("status")=="REFERENCE_PREPARATION_PASS" for r in rows),
        "failed_references":len(failed),"completion_limit_cycles":MAX_CYCLES,"outcomes_exported":False,
        "captured_images":captured,"producer_sources":source_hashes,"programs":rows}
    write_json(output/"iss_reference_manifest.json",report)
    (output/"preparation_status.txt").write_text(f"STAGE16_8B_ISS_REFERENCE_{'PASS' if not failed else 'FAIL'} programs=18 completed={report['completed_references']} failed={len(failed)}\n",encoding="ascii",newline="\n")
    return report

if __name__=="__main__":
    ap=argparse.ArgumentParser();ap.add_argument("output",type=Path);ap.add_argument("--prepared",type=Path,default=PREP);ap.add_argument("--model",type=Path,default=MODEL);a=ap.parse_args()
    out=a.output if a.output.is_absolute() else ROOT/a.output
    result=prepare(out,a.prepared.resolve(),a.model.resolve())
    print(f"STAGE16_8B_ISS_REFERENCE_{'PASS' if result['failed_references']==0 else 'FAIL'} programs={result['program_count']} completed={result['completed_references']} failed={result['failed_references']}")
    if result["failed_references"]:raise SystemExit(2)
