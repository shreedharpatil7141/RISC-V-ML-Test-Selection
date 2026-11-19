"""Create scenario-checked independent ISS references for sealed v1.6.5 corpus."""
from __future__ import annotations
import argparse,csv,hashlib,json,shutil,sys
from pathlib import Path
ROOT=Path(__file__).resolve().parents[3]
HERE=Path(__file__).resolve().parent
PREP=ROOT/"reports/stage16_8b_preparations/run_20261119T_final18_corrected_preoutcome_v1"
MODEL=ROOT/"reports/stage16_7b_final_models/run_20261118T_final_228_fit_v1_recovered_v4"
SIM=ROOT/"scripts/simulation";P6A=ROOT/"scripts/machine_learning/stage16_6a";P8A=ROOT/"scripts/machine_learning/stage16_8a";P8B=ROOT/"scripts/machine_learning/stage16_8b"
for p in (SIM,P6A,P8A,P8B,ROOT/"scripts/machine_learning/stage16_7b"):sys.path.insert(0,str(p))
import rv32imc_iss,pilot_corpus,rv32c_asm
import corrected_evaluation_corpus as corpus_generator
from evaluation_seal_v165 import readj,sha_file,verify_evaluation_freeze
from verify_final_bundle import verify_model_freeze

PROTOCOL=ROOT/"documentation/machine_learning/stage16/protocol_v1_6_5/protocol.json"
PROTOCOL_SHA="4297daf337a5e10ecc0a671f49b7a10c1d4c6964b266d4f78bde77aabdf04b3e"
BUNDLE_SHA="1df3e940351608bfd59e1bdafe7e292ed6077af3995c3aa1b1f5f98c8e83d011"
MODEL_FREEZE_SHA="c966e29a3e59183927cba2405fce1f887d2172078eaa7fc6cee2441ff53b4c22"
EVAL_FREEZE_SHA="45e4bc4041e89a3147e2a79d575c401f2aab4ea66ff91183a8cf716bc070cda3"
PREDICTIONS_SHA="fa768c92809cf89db417adf07d1686062a32a4de40bda9810ae7ac9646d85126"
MAX_CYCLES=2_000_000

def sha_bytes(data:bytes)->str:return hashlib.sha256(data).hexdigest()
def write_json(path:Path,value)->None:
    tmp=path.with_suffix(path.suffix+".tmp")
    tmp.write_text(json.dumps(value,indent=2,sort_keys=True,allow_nan=False)+"\n",encoding="utf-8",newline="\n")
    tmp.replace(path)

def source_layout(source:str)->tuple[dict[int,dict],dict[str,int]]:
    pc=0;instructions={};labels={}
    for kind,mn,ops,line in rv32c_asm._parse(source):
        if kind=="label":labels[mn]=pc;continue
        if mn==".org":pc=int(ops[0],0);continue
        size=rv32c_asm._size(mn,ops,c_enabled=True,a_enabled=True)
        instructions[pc]={"mn":mn,"ops":ops,"size":size,"line":line};pc+=size
    return instructions,labels

def parse_trace(trace:list[str],footer:list[str])->tuple[list[dict],dict[int,int],dict[int,int]]:
    ins=[];regs={};memory={}
    for line in trace:
        f=line.split()
        if not f or f[0]!="I":continue
        ins.append({"pc":int(f[1],16),"raw":int(f[2],16),"ilen":int(f[3],16),"expanded":int(f[4],16),
                    "rd":int(f[5],16),"rdval":int(f[6],16),"st_size":int(f[7]),"st_addr":int(f[8],16),"st_data":int(f[9],16)})
    for line in footer:
        f=line.split()
        if len(f)==3 and f[0]=="REG":regs[int(f[1])]=int(f[2],16)
        elif len(f)==3 and f[0]=="MEM":memory[int(f[1],16)]=int(f[2],16)
    return ins,regs,memory

def scenario_check(row:dict,source:str,trace:list[str],footer:list[str],traps:list[tuple],complete:bool)->dict:
    protocol=readj(PROTOCOL);assertions=protocol["stage16_8a_prospective_evaluation"]["correction_disposition"]["scenario_assertions"]
    family=row["template_family"];contract=assertions[family]
    instructions,labels=source_layout(source);retired,regs,memory=parse_trace(trace,footer)
    pcs=[x["pc"] for x in retired];by_pc={x["pc"]:x for x in retired};checks=[]
    def require(name:str,condition:bool,detail:str):checks.append({"check":name,"passed":bool(condition),"detail":detail})
    require("termination_is_not_scenario_validity",complete,"completion marker is evaluated separately")
    def pc_for(mn:str,contains:str|None=None)->int:
        found=[pc for pc,x in instructions.items() if x["mn"]==mn and (contains is None or contains in ", ".join(x["ops"]))]
        if len(found)!=1:raise ValueError(f"cannot uniquely resolve {mn} instruction for {row['logical_id']}: {found}")
        return found[0]
    trap_pcs=[int(x[0]) for x in traps];causes=[int(x[2]) for x in traps]
    expected_trap_pcs=[];expected_trap_causes=[]
    a,b,n=corpus_generator.operands(row["seed"])
    if family=="loop_carried_forwarding":
        add_pc=pc_for("add","x10, x10, x9");branch_pc=pc_for("bne","loop_carried")
        store_pc=pc_for("sw","x10, 0(x2)");expected=n*a+b*n*(n-1)//2
        require("no_traps",not traps,f"observed {len(traps)} trap(s)")
        require("exact_loop_iterations",pcs.count(add_pc)==n and pcs.count(branch_pc)==n,f"add={pcs.count(add_pc)} bne={pcs.count(branch_pc)} expected={n}")
        require("accumulator_store",by_pc.get(store_pc,{}).get("st_addr")==0x4000 and by_pc.get(store_pc,{}).get("st_data")==expected,
                f"address={by_pc.get(store_pc,{}).get('st_addr')} data={by_pc.get(store_pc,{}).get('st_data')} expected={expected}")
        require("loop_counter_exhausted",regs.get(8)==0,f"x8={regs.get(8)}")
    elif family=="mixed_width_boundary_control":
        entry=pc_for("jal","mixed_width_start");wide=pc_for("addi","x8, x8, 1");branch=pc_for("c.beqz","boundary_target");target=labels["boundary_target"]
        sequential=pcs[pcs.index(entry)+1] if entry in pcs and pcs.index(entry)+1<len(pcs) else None
        branch_next=pcs[pcs.index(branch)+1] if branch in pcs and pcs.index(branch)+1<len(pcs) else None
        require("no_traps_or_gap_fetch",not traps and sequential==0xfc,f"traps={len(traps)} next-after-entry={sequential}")
        require("boundary_instruction_retired",wide==0xfe and wide in by_pc and by_pc[wide]["ilen"]==4,
                f"pc=0x{wide:x} retired={wide in by_pc} ilen={by_pc.get(wide,{}).get('ilen')}")
        require("compressed_branch_taken",branch==0x102 and branch in by_pc and by_pc[branch]["ilen"]==2 and target==0x110 and branch_next==target,
                f"branch=0x{branch:x} target=0x{target:x} next={branch_next}")
        require("wrong_path_skipped",pc_for("addi","x10, x0") not in pcs and regs.get(9)==0,"x10 write absent; x9 remains zero")
    elif family=="csr_readonly_suppression":
        csr_pc=pc_for("csrrw","0x301");resume=labels["readonly_resume"]
        expected_trap_pcs=[csr_pc];expected_trap_causes=[2]
        handler=pcs.index(0x180) if 0x180 in pcs else -1
        mret_pc=pc_for("mret")
        mret_next=pcs[pcs.index(mret_pc)+1] if mret_pc in pcs and pcs.index(mret_pc)+1<len(pcs) else None
        require("one_expected_illegal_instruction_trap",trap_pcs==expected_trap_pcs and causes==expected_trap_causes,
                f"observed={(trap_pcs,causes)} expected={(expected_trap_pcs,expected_trap_causes)}")
        require("handler_resume",handler>=0 and mret_next==resume,f"mret-next={mret_next} resume=0x{resume:x}")
        require("readonly_destination_preserved",regs.get(9)==85 and regs.get(20)==2,f"x9={regs.get(9)} x20={regs.get(20)}")
    elif family=="atomic_reservation_interference":
        lr=pc_for("lr.w");interference=pc_for("sw","x3, 0(x2)");sc=pc_for("sc.w");store=pc_for("sw","x6, 4(x2)");load=pc_for("lw","x7, 4(x2)")
        require("no_traps",not traps,f"observed {len(traps)} trap(s)")
        require("LR_interference_SC_order",lr in pcs and interference in pcs and sc in pcs and pcs.index(lr)<pcs.index(interference)<pcs.index(sc),
                f"pcs={(lr,interference,sc)}")
        require("SC_failure_and_loadback",regs.get(6)==1 and regs.get(7)==1 and memory.get(0x4004)==1,
                f"x6={regs.get(6)} x7={regs.get(7)} mem4004={memory.get(0x4004)}")
        require("bounded_data_accesses",all(x["st_addr"] in (0x4000,0x4004,0xfffc) for x in retired if x["st_size"]),"data stores stay in 0x4000..0x4007; sentinel store is at 0xfffc")
    elif family=="fetch_boundary_precise_fault":
        jalr=pc_for("jalr");resume=labels["fetch_resume"];expected_trap_pcs=[0xfffe];expected_trap_causes=[1]
        mret_pc=pc_for("mret");mret_next=pcs[pcs.index(mret_pc)+1] if mret_pc in pcs and pcs.index(mret_pc)+1<len(pcs) else None
        mtval=int(traps[0][3]) if traps else None
        last_store=next((x for x in reversed(retired) if x["st_addr"]==0xfffc and x["st_size"]==4),None)
        require("one_expected_fetch_access_fault",trap_pcs==expected_trap_pcs and causes==expected_trap_causes,
                f"observed={(trap_pcs,causes)} expected={(expected_trap_pcs,expected_trap_causes)}")
        require("frozen_fault_address",mtval==0x10000,f"mtval=0x{mtval:x}" if mtval is not None else "no trap value")
        require("handler_resume",mret_next==resume,f"mret-next={mret_next} resume=0x{resume:x}")
        require("completion_overwrites_sentinel",last_store is not None and last_store["st_data"]==0x53544737,
                f"last mailbox store={last_store}")
    elif family=="branch_kill_younger_exception":
        branch=pc_for("beq","branch_target");wrong=pc_for("lw","x9, 1(x0)");target=labels["branch_target"]
        after=pcs[pcs.index(branch)+1] if branch in pcs and pcs.index(branch)+1<len(pcs) else None
        require("no_traps",not traps,f"observed {len(traps)} trap(s)")
        require("taken_branch_kills_younger_load",branch in pcs and after==target and wrong not in pcs,
                f"branch=0x{branch:x} next={after} target=0x{target:x} wrong_path_retired={wrong in pcs}")
        require("target_marker",regs.get(11)==b,f"x11={regs.get(11)} expected={b}")
    else:raise ValueError(f"no frozen scenario assertion for family {family}")
    failed=[x for x in checks if not x["passed"]]
    expected_events=[{"fault_pc":f"{pc:08x}","mcause":f"{cause:08x}"} for pc,cause in zip(expected_trap_pcs,expected_trap_causes)]
    expected_pairs=set(zip(expected_trap_pcs,expected_trap_causes))
    trap_records=[{"fault_pc":f"{e[0]:08x}","raw":f"{e[1]:08x}","mcause":f"{e[2]:08x}","mtval":f"{e[3]:08x}",
                    "handler_pc":f"{e[4]:08x}","expected":(int(e[0]),int(e[2])) in expected_pairs}
                   for e in traps]
    return {"family":family,"frozen_assertion":contract,"status":"SCENARIO_PASS" if not failed else "SCENARIO_FAILED",
            "checks":checks,"failed_checks":failed,"expected_traps":expected_events,"observed_traps":trap_records}

def verify_sealed_inputs(prep:Path=PREP,model:Path=MODEL)->tuple[dict,dict,list[dict]]:
    if sha_file(PROTOCOL)!=PROTOCOL_SHA:raise ValueError("v1.6.5 protocol SHA-256 mismatch")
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
    if corpus.get("protocol_version")!="1.6.5" or corpus.get("schema_id")!="stage16.8b-corrected-final-evaluation-corpus-v1":raise ValueError("corrected v1.6.5 corpus schema mismatch")
    if sha_file(prep/"predictions.json")!=PREDICTIONS_SHA:raise ValueError("corrected predictor output hash mismatch")
    if freeze.get("prediction_validation",{}).get("status")!="PASS" or freeze.get("prediction_validation",{}).get("candidate_view_rows")!=144:raise ValueError("corrected prediction completeness is not sealed")
    if len(metadata)!=18 or [x.get("logical_id") for x in metadata]!=corpus["identities"]:raise ValueError("metadata order differs from sealed inventory")
    if len({x.get("image_payload_sha256") for x in metadata})!=15:raise ValueError("expected 15 unique payloads under the frozen duplicate audit")
    if len({x.get("template_family") for x in metadata})!=6:raise ValueError("expected six template groups")
    limit=readj(PROTOCOL)["stage16_8a_prospective_evaluation"]["population"]["completion_limit_cycles"]
    if limit!=MAX_CYCLES:raise ValueError("protocol completion limit differs from execution setting")
    # The v1.6.5 freeze verifier checks all per-file hashes and source/image regeneration.
    seal_manifest=readj(prep/"evaluation_freeze.json")
    corpus_generator.verify_protocol()
    corpus_generator_path=ROOT/"scripts/machine_learning/stage16_8b/corrected_evaluation_corpus.py"
    if sha_file(corpus_generator_path)!=corpus["generator_sha256"]:raise ValueError("corrected generator hash mismatch")
    if seal_manifest.get("prediction_validation",{}).get("coverage_abstentions") is None:raise ValueError("prediction status report missing")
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
    source=(prep/"prepared"/row["source_path"]).read_text(encoding="ascii")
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
    scenario=scenario_check(row,source,trace,footer,traps,complete)
    termination_status="TERMINATION_PASS" if complete else "TERMINATION_FAILED"
    status="REFERENCE_SCENARIO_PASS" if complete and scenario["status"]=="SCENARIO_PASS" else "REFERENCE_SCENARIO_FAILED"
    return {"logical_id":row["logical_id"],"name":name,"status":status,"termination_status":termination_status,
        "scenario_status":scenario["status"],"scenario_validation":scenario,"reference_kind":"independent_ISS_not_RTL_validation",
        "source_sha256":row["source_file_sha256"],"image_file_sha256":row["image_file_sha256"],"image_payload_sha256":row["image_payload_sha256"],
        "configuration":row["configuration"],"interrupt_schedule":row["interrupt_schedule"],"completion_limit_cycles":MAX_CYCLES,
        "termination":{"cause":cause,"out_of_bounds_words":oob,"terminal_pc":footer[0].split()[2] if footer else None,"completion_store_valid":complete},
        "traps":[{"fault_pc":f"{e[0]:08x}","raw":f"{e[1]:08x}","mcause":f"{e[2]:08x}","mtval":f"{e[3]:08x}","handler_pc":f"{e[4]:08x}"} for e in traps],
        "trap_count":len(traps),"expected_trap_count":sum(x["expected"] for x in scenario["observed_traps"]),
        "unexpected_trap_count":sum(not x["expected"] for x in scenario["observed_traps"]),"cycles":cycles,"retired_instructions":retired,
        "completion_evidence":{"last_retired_record":trace[-1] if trace else None,"valid_sentinel_store":complete},
        "trace_path":trace_path.name,"trace_sha256":sha_file(trace_path),"trap_path":trap_path.name,"trap_sha256":sha_file(trap_path),
        "z_path":z_path.name,"z_sha256":sha_file(z_path),"atomic_path":a_path.name,"atomic_sha256":sha_file(a_path)}

def prepare(output:Path,prep:Path=PREP,model:Path=MODEL)->dict:
    if output.exists():raise FileExistsError(f"refusing to overwrite ISS reference output: {output}")
    freeze,corpus,metadata=verify_sealed_inputs(prep,model)
    output.mkdir(parents=True);snap=output/"input_snapshot";snap.mkdir();trace_dir=output/"iss"
    trace_dir.mkdir()
    source_dir=output/"source_snapshot";source_dir.mkdir()
    source_files=[PROTOCOL,ROOT/"scripts/machine_learning/stage16_8b/prepare_corrected_references.py",
        ROOT/"scripts/machine_learning/stage16_8b/corrected_evaluation_corpus.py",
        ROOT/"scripts/machine_learning/stage16_8b/evaluation_seal_v165.py",
        ROOT/"scripts/machine_learning/stage16_8b/prepare_corrected_evaluation.py",
        ROOT/"scripts/simulation/rv32imc_iss.py",ROOT/"scripts/simulation/rv32i_iss.py",ROOT/"scripts/simulation/rv32a_model.py",
        ROOT/"scripts/simulation/rv32c_model.py",ROOT/"scripts/machine_learning/stage16_6a/pilot_corpus.py",
        ROOT/"scripts/machine_learning/stage16_7b/verify_final_bundle.py"]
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
    failed=[r for r in rows if r.get("status")!="REFERENCE_SCENARIO_PASS"]
    report={"schema_id":"stage16.8b-corrected-scenario-checked-iss-reference-v1","status":"REFERENCE_AND_SCENARIO_PASS" if not failed and len(rows)==18 else "REFERENCE_SCENARIO_FAILED",
        "reference_kind":"independent software ISS; not RTL validation","source_evaluation_path":str(prep.relative_to(ROOT)),
        "protocol_sha256":PROTOCOL_SHA,"model_bundle_sha256":BUNDLE_SHA,"model_freeze_sha256":MODEL_FREEZE_SHA,
        "evaluation_freeze_sha256":EVAL_FREEZE_SHA,"prediction_sha256":PREDICTIONS_SHA,"source_evaluation_freeze_status":freeze["status"],
        "corpus_manifest_sha256":sha_file(prep/"evaluation_corpus_manifest.json"),"metadata_sha256":sha_file(prep/"pre_execution_metadata.json"),
        "program_count":18,"terminated_with_completion":sum(r.get("termination_status")=="TERMINATION_PASS" for r in rows),
        "scenario_valid":sum(r.get("scenario_status")=="SCENARIO_PASS" for r in rows),"failed_references_or_scenarios":len(failed),
        "expected_traps":sum(r.get("expected_trap_count",0) for r in rows),"unexpected_traps":sum(r.get("unexpected_trap_count",0) for r in rows),
        "completion_limit_cycles":MAX_CYCLES,"outcomes_exported":False,
        "captured_images":captured,"producer_sources":source_hashes,"programs":rows}
    write_json(output/"iss_reference_manifest.json",report)
    marker="PASS" if not failed else "SCENARIO_FAIL"
    (output/"preparation_status.txt").write_text(f"STAGE16_8B_CORRECTED_ISS_{marker} programs=18 terminated={report['terminated_with_completion']} scenario_valid={report['scenario_valid']} failed={len(failed)}\n",encoding="ascii",newline="\n")
    return report

if __name__=="__main__":
    ap=argparse.ArgumentParser();ap.add_argument("output",type=Path);ap.add_argument("--prepared",type=Path,default=PREP);ap.add_argument("--model",type=Path,default=MODEL);a=ap.parse_args()
    out=a.output if a.output.is_absolute() else ROOT/a.output
    result=prepare(out,a.prepared.resolve(),a.model.resolve())
    print(f"STAGE16_8B_CORRECTED_ISS_{'PASS' if result['failed_references_or_scenarios']==0 else 'SCENARIO_FAIL'} programs={result['program_count']} terminated={result['terminated_with_completion']} scenario_valid={result['scenario_valid']} failed={result['failed_references_or_scenarios']}")
    if result["failed_references_or_scenarios"]:raise SystemExit(2)
