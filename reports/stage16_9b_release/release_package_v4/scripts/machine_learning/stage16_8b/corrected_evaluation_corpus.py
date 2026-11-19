"""Prepare the frozen 18-program Stage 16 final corpus, without outcomes."""
from __future__ import annotations
import hashlib, json, math, random, sys, unicodedata
from pathlib import Path

ROOT=Path(__file__).resolve().parents[3]
SIM=ROOT/"scripts/simulation"; ST16=ROOT/"scripts/machine_learning/stage16"
S16A=ROOT/"scripts/machine_learning/stage16_6a"; ST165=ROOT/"scripts/machine_learning/stage16_5"
for p in (SIM,ST16,S16A,ST165):
    if str(p) not in sys.path: sys.path.insert(0,str(p))
import rv32c_asm, stage8_scenarios, static_features, pilot_corpus

V11=ROOT/"documentation/machine_learning/stage16/protocol_v1_1/protocol.json"
FAMILIES=("loop_carried_forwarding","mixed_width_boundary_control","csr_readonly_suppression",
          "atomic_reservation_interference","fetch_boundary_precise_fault","branch_kill_younger_exception")
CONFIG="rv32imac+zicsr+zifencei+priv-m"
BASE=0x16104000

def sha_bytes(b:bytes)->str:return hashlib.sha256(b).hexdigest()
def sha_file(p:Path)->str:return sha_bytes(p.read_bytes())
def norm_source(s:str)->str:return pilot_corpus.normalize_source(s)

def schedule(corpus:dict)->list[dict]:
    if tuple(corpus["template_definitions"]["B_heldout"])!=FAMILIES: raise ValueError("held-out family order differs from frozen protocol")
    rows=[];seen=set()
    for fi,family in enumerate(FAMILIES):
        for ri in (1,2,3):
            seed=BASE+fi*0x10000+ri*0x100
            if seed>0xffffffff or seed in seen: raise ValueError("evaluation seed overflow/collision")
            seen.add(seed);name=f"seed_{family}_{seed:08x}"
            rows.append({"logical_id":f"stage16_final:{family}:{seed:08x}","name":name,
                         "role":"final_evaluation","template_family":family,"family_index":fi,
                         "replicate_index":ri,"seed":seed,"seed_hex":f"{seed:08x}","configuration":CONFIG})
    if len(rows)!=18 or len({x['logical_id'] for x in rows})!=18:raise ValueError("evaluation inventory is not exactly 18 unique programs")
    return rows

def operands(seed:int)->tuple[int,int,int]:
    r=random.Random(seed)
    return r.randrange(5,90),r.randrange(2,13),r.randrange(3,8)

def source_for(family:str,seed:int)->str:
    a,b,n=operands(seed)
    head="li x1,0x180\ncsrrw x0,0x305,x1\n"
    handler=".org 0x180\ncsrrs x20,0x342,x0\nla x21,{resume}\ncsrrw x0,0x341,x21\nmret\n"
    if family=="loop_carried_forwarding":
        body=(f"li x2,0x4000\nli x8,{n}\nli x9,{a}\nli x10,0\nloop_carried:\n"
              "add x10,x10,x9\n"+f"addi x9,x9,{b}\n"+"addi x8,x8,-1\nbne x8,x0,loop_carried\n"
              "sw x10,0(x2)\njal x0,test_done\n")
        h=handler.format(resume="test_done")
    elif family=="mixed_width_boundary_control":
        # .org changes assembly location, not architectural control flow.
        body=("li x8,0\nli x9,0\njal x0,mixed_width_start\n.org 0xfc\nmixed_width_start:\nc.nop\naddi x8,x8,1\nc.beqz x9,boundary_target\n"
              f"addi x10,x0,{a}\n.org 0x110\nboundary_target:\naddi x11,x8,{b}\njal x0,test_done\n")
        h=handler.format(resume="test_done")
    elif family=="csr_readonly_suppression":
        body=(f"li x8,{a}\naddi x9,x0,85\ncsrrw x9,0x301,x8\nreadonly_resume:\n"
              f"addi x10,x0,{b}\njal x0,test_done\n")
        h=handler.format(resume="readonly_resume")
    elif family=="atomic_reservation_interference":
        body=(f"li x2,0x4000\nli x3,{a}\nsw x0,0(x2)\nlr.w x4,(x2)\nsw x3,0(x2)\n"
              f"addi x5,x4,{b}\nsc.w x6,x5,(x2)\nsw x6,4(x2)\nlw x7,4(x2)\njal x0,test_done\n")
        h=handler.format(resume="test_done")
    elif family=="fetch_boundary_precise_fault":
        body=("li x30,0x10000\nli x31,0x53574737\nsw x31,-4(x30)\nli x8,0xfffe\n"
              "jalr x0,0(x8)\nfetch_resume:\njal x0,test_done\n")
        h=handler.format(resume="fetch_resume")
    elif family=="branch_kill_younger_exception":
        body=("li x8,0\nbeq x8,x0,branch_target\nlw x9,1(x0)\n"
              f"addi x10,x0,{a}\nbranch_target:\naddi x11,x0,{b}\njal x0,test_done\n")
        h=handler.format(resume="test_done")
    else:raise ValueError(f"unknown frozen held-out family: {family}")
    done=(".org 0x200\ntest_done:\nlui x30,0x10\nli x31,0x53544737\n"
          "sw x31,-4(x30)\njal x0,0\n")
    return head+body+h+done

def source_regions(source:str)->tuple[list[dict],list[dict]]:
    pc=0;addresses=[]
    for kind,mn,ops,_ in rv32c_asm._parse(source):
        if kind=="label":continue
        if mn==".org":pc=int(ops[0],0);continue
        size=rv32c_asm._size(mn,ops,c_enabled=True,a_enabled=True)
        if mn.startswith("."):raise ValueError(f"unexpected directive {mn}")
        addresses.extend(range(pc,pc+size));pc+=size
    regions=pilot_corpus.merge_ranges(addresses);padding=[]
    for x,y in zip(regions,regions[1:]):
        if x["end_exclusive"]<y["start"]:padding.append({"start":x["end_exclusive"],"end_exclusive":y["start"],"kind":"org_gap"})
    return regions,padding

def data_regions(family:str)->list[dict]:
    result=[]
    if family in {"loop_carried_forwarding","atomic_reservation_interference"}:
        result.append({"start":0x4000,"end_exclusive":0x4008,"access":["read","write"],"origin":"explicit source operands"})
    if family=="fetch_boundary_precise_fault":
        result.append({"start":0xfffc,"end_exclusive":0x10000,"access":["write","execute_after_write"],"origin":"sentinel write creates 32-bit instruction prefix at 0xfffe"})
    else:
        result.append({"start":0xfffc,"end_exclusive":0x10000,"access":["write"],"origin":"completion mailbox"})
    return result

def components(items:list[dict])->tuple[list[dict],list[dict]]:
    parent=list(range(len(items)));edges=[]
    def find(i):
        while parent[i]!=i:parent[i]=parent[parent[i]];i=parent[i]
        return i
    def union(i,j):
        a,b=find(i),find(j)
        if a!=b:parent[b]=a
    for i,a in enumerate(items):
        for j in range(i+1,len(items)):
            b=items[j];samefam=bool(a.get("template_family") and a.get("template_family")==b.get("template_family"))
            samesrc=bool(a.get("normalized_source_sha256") and a.get("normalized_source_sha256")==b.get("normalized_source_sha256"))
            exact=a.get("payload") is not None and b.get("payload") is not None and a["payload"]==b["payload"]
            diff=None;near=False
            if a.get("payload") is not None and b.get("payload") is not None and len(a["payload"])==len(b["payload"]):
                diff=sum(x!=y for x,y in zip(a["payload"],b["payload"]))
                near=not exact and diff<=math.ceil(.02*len(a["payload"]))
            if samefam or samesrc or exact or near:
                union(i,j);edges.append({"left":a["logical_id"],"right":b["logical_id"],"same_template_family":samefam,
                    "same_normalized_source":samesrc,"exact_image":exact,"near_image":near,"byte_difference_count":diff})
    groups={}
    for i,x in enumerate(items):groups.setdefault(find(i),[]).append(x)
    output=[]
    for g in groups.values():
        roles=sorted({x["role"] for x in g});final=[x for x in g if x["role"]=="final_evaluation"]
        contam=bool(final and any(x["role"]!="final_evaluation" for x in g))
        output.append({"logical_ids":sorted(x["logical_id"] for x in g),"roles":roles,
                       "template_families":sorted({str(x.get('template_family')) for x in g if x.get('template_family')}),
                       "cross_role_contaminated":contam,"final_evaluation_ids":sorted(x["logical_id"] for x in final),
                       "eligible_for_final_scoring":bool(final and not contam)})
    output.sort(key=lambda x:x["logical_ids"][0])
    return edges,output

def verify_protocol()->tuple[dict,str]:
    path=ROOT/"documentation/machine_learning/stage16/protocol_v1_6_5/protocol.json"
    p=json.loads(path.read_text(encoding="utf-8"));digest=sha_file(path)
    seal=path.with_name("protocol.sha256").read_text(encoding="ascii").split()[0].lower()
    if digest!=seal or p.get("version")!="1.6.5":raise ValueError("Stage 16.8B correction protocol v1.6.5 seal mismatch")
    generator=p["stage16_8a_prospective_evaluation"]["generator"]
    snap=ROOT/generator["source_snapshot"]
    if sha_file(Path(__file__))!=generator["raw_sha256"] or sha_file(snap)!=generator["raw_sha256"]:
        raise ValueError("corrected generator source/snapshot differs from v1.6.5 amendment")
    for rel,expected in p["stage16_8a_prospective_evaluation"].get("generator_dependencies",{}).items():
        dep=ROOT/rel
        if not dep.is_file() or sha_file(dep)!=expected:raise ValueError(f"frozen generator dependency changed: {rel}")
    return p,digest

def prepare(root:Path,out:Path)->dict:
    if out.exists():raise FileExistsError(f"refusing to overwrite evaluation corpus: {out}")
    protocol,ph=verify_protocol();v11=json.loads(V11.read_text(encoding="utf-8"));corpus=v11["new_corpus"]
    out.mkdir(parents=True);prep=out/"prepared";prep.mkdir()
    for sub in ("stage8_src","stage8_hex"): (prep/sub).mkdir()
    schema=json.loads((root/"documentation/machine_learning/stage16/static_features_v1_4/schema.json").read_text(encoding="utf-8"))
    names=[f["predictor_name"] for f in schema["feature_dictionary"]
           if f.get("approved_model_predictor") and f.get("group")!="known_configuration"]
    if len(names)!=71:raise ValueError("v1.4 model feature schema is not the frozen 71 predictors")
    metadata=[];aux=[];groups=[];input_candidates=[]
    for item in schedule(corpus):
        src=source_for(item["template_family"],item["seed"]);mem=rv32c_asm.assemble_bytes(src,c_enabled=True,a_enabled=True)
        if src!=source_for(item["template_family"],item["seed"]) or mem!=rv32c_asm.assemble_bytes(source_for(item["template_family"],item["seed"]),c_enabled=True,a_enabled=True):
            raise ValueError("final source/image determinism failed")
        regions,padding=source_regions(src);name=item["name"]
        sp=prep/"stage8_src"/(name+".s");sp.write_text(src,encoding="ascii",newline="\n")
        ip=prep/"stage8_hex"/(name+".hex");ip.write_text(rv32c_asm.to_hex(mem)+"\n",encoding="ascii",newline="\n")
        parsed,payload,_=static_features.parse_readmemh(ip.read_text(encoding="ascii"))
        vals,quality=static_features.extract_static(parsed,payload,"rv32imac_zicsr_zifencei_priv_m",
            code_regions=[(x["start"],x["end_exclusive"]) for x in regions],additional_entry_points=[0x180],include_selection_metadata=True)
        if set(names)-set(vals):raise ValueError(f"static feature extraction missing fields for {item['logical_id']}")
        ordered=[]
        for field in names:
            value=vals[field]
            ordered.append(float(value) if isinstance(value,(int,float)) and math.isfinite(float(value)) else None)
        config_vector="rv32imac_zicsr_zifencei_priv_m"
        auxrow=quality.get("selection_auxiliary",{})
        semantic_classes=auxrow.get("semantic_opcode_classes") or []
        fa=len(set(semantic_classes)) if semantic_classes else None;ic=auxrow.get("static_instruction_count")
        if isinstance(fa,int) and isinstance(ic,int) and ic>0:
            from static_heuristic import heuristic_score
            hscore=heuristic_score(auxrow.get("semantic_opcode_classes",[]),ic);hstatus=auxrow.get("status","complete");reason=None
        else:hscore=None;hstatus=auxrow.get("status","unavailable");reason="decoder_static_heuristic_inputs_missing"
        aux.append({"logical_id":item["logical_id"],"configuration":CONFIG,"status":hstatus,
            "semantic_opcode_classes":auxrow.get("semantic_opcode_classes"),"encoding_category_counts":auxrow.get("encoding_category_counts"),
            "distinct_decoded_opcode_classes":fa,"static_instruction_count":ic,"heuristic_score":hscore,"unavailable_reason":reason,
            "analysis_status":quality.get("analysis_status"),"diagnostics":{k:quality.get(k) for k in ("invalid_encodings","truncated_encodings","unresolved_indirect_targets","limitations")}})
        meta={**item,"entry_address":0,"configuration":CONFIG,"source_path":sp.relative_to(prep).as_posix(),"image_path":ip.relative_to(prep).as_posix(),
            "source_sha256":sha_bytes(norm_source(src).encode("utf-8")),"source_file_sha256":sha_file(sp),"image_file_sha256":sha_file(ip),
            "image_payload_sha256":sha_bytes(payload),"code_regions":regions,"padding_regions":padding,"data_regions":data_regions(item["template_family"]),
            "direct_handler_entry_points":[0x180],"interrupt_schedule":[],"generator":"Stage16_8B corrected_evaluation_corpus.py",
            "generator_source_sha256":sha_file(Path(__file__)),"template_identity":item["template_family"],"predictor_input":False,
            "static_decoder_contract":"v1.4 approved 71 ordered predictors; explicit assembler code regions; no outcome-derived regions"}
        metadata.append(meta)
        aux[-1]["features"]=vals;aux[-1]["feature_order"]=names
        input_candidates.append({"logical_id":item["logical_id"],"configuration":CONFIG,"feature_values":ordered})
        groups.append({"logical_id":item["logical_id"],"role":"final_evaluation","template_family":item["template_family"],
            "normalized_source_sha256":meta["source_sha256"],"payload":payload})
    (out/"pre_execution_metadata.json").write_text(json.dumps(metadata,indent=2,sort_keys=True)+"\n",encoding="utf-8",newline="\n")
    (out/"static_auxiliary_features.json").write_text(json.dumps(aux,indent=2,sort_keys=True,allow_nan=False)+"\n",encoding="utf-8",newline="\n")
    (out/"predictor_input_features.json").write_text(json.dumps({"feature_names":names,"candidates":input_candidates},indent=2,allow_nan=False)+"\n",encoding="utf-8",newline="\n")
    history=pilot_corpus.existing_images(root)
    pilot_root=root/"reports/stage16_6a_pilot/run_20261118T_eight_program_pilot_v2"
    pilot_rows=json.loads((pilot_root/"pre_execution_metadata.json").read_text(encoding="utf-8"));pilots=[]
    for x in pilot_rows:
        pp=pilot_root/"prepared"/x["image_path"];payload=static_features.text_image_payload(pp.read_text(encoding="ascii"))
        pilots.append({"logical_id":x["logical_id"],"role":"engineering_pilot","template_family":x["template_identity"],"normalized_source_sha256":x["source_sha256"],"payload":payload})
    dev_root=root/"reports/stage16_6b_development/run_20261118T_dev32_v1_3_12"
    devrows=json.loads((dev_root/"pre_execution_metadata.json").read_text(encoding="utf-8"));dev=[]
    for x in devrows:
        pp=dev_root/"prepared"/x["image_path"];payload=static_features.text_image_payload(pp.read_text(encoding="ascii"))
        dev.append({"logical_id":x["logical_id"],"role":"development","template_family":x["template_identity"],"normalized_source_sha256":x["source_sha256"],"payload":payload})
    hist=[]
    for x in history:
        role={"train":"historical_train","validation":"historical_validation","test":"historical_test"}.get(x.get("split"),"historical_unknown")
        hist.append({**x,"role":role})
    all_items=[*hist,*pilots,*dev,*groups]
    edges,comps=components(all_items)
    byrole={r:sum(x["role"]==r for x in all_items) for r in sorted({x["role"] for x in all_items})}
    final_comps=[x for x in comps if x["final_evaluation_ids"]]
    contaminated=[x for x in final_comps if x["cross_role_contaminated"]]
    audit={"schema_id":"stage16.8a-transitive-group-audit-v1","rule":"v1.0/v1.1: same preregistered template family, normalized-source SHA256, exact image SHA256, or equal-length Hamming distance <= ceil(0.02*n); transitive; common tool alone is no edge",
        "population_counts":byrole,"edge_count":len(edges),"edges":edges,"component_count":len(comps),"components":comps,
        "final_evaluation_programs":18,"final_evaluation_groups":len(final_comps),"eligible_final_programs":sum(len(x['final_evaluation_ids']) for x in final_comps if x['eligible_for_final_scoring']),
        "eligible_final_groups":sum(x['eligible_for_final_scoring'] for x in final_comps),"contaminated_final_groups":len(contaminated),
        "historical_source_images_available":sum(bool(x.get('normalized_source_sha256')) for x in history),"historical_images_verified":sum(x.get('payload') is not None for x in history),
        "known_family_holdout_claim":"template structure held out; no unseen-instruction-set claim",
        "outcomes_read":False,"contamination_handling":"retain identities and group; exclude contaminated connected component from prospective scored evaluation; no replacement"}
    (out/"duplicate_group_audit.json").write_text(json.dumps(audit,indent=2,sort_keys=True)+"\n",encoding="utf-8",newline="\n")
    manifest={"schema_id":"stage16.8b-corrected-final-evaluation-corpus-v1","status":"CORRECTED_PREOUTCOME_STATIC_PREPARATION_ONLY","protocol_version":"1.6.5","protocol_sha256":ph,
        "role":"final_evaluation","program_count":18,"family_counts":{f:sum(x['template_family']==f for x in metadata) for f in FAMILIES},
        "identities":[x['logical_id'] for x in metadata],"outcomes_generated":False,"iss_preparations":0,"simulator_runs":0,
        "reference_traces_generated":0,"expected_coverage_exported":False,"observed_costs_exported":False,
        "metadata_sha256":sha_file(out/"pre_execution_metadata.json"),"features_sha256":sha_file(out/"static_auxiliary_features.json"),
        "predictor_input_sha256":sha_file(out/"predictor_input_features.json"),"duplicate_audit_sha256":sha_file(out/"duplicate_group_audit.json"),
        "generator_sha256":sha_file(Path(__file__)),"family_groups":len(final_comps),"eligible_programs":audit["eligible_final_programs"],
        "eligible_groups":audit["eligible_final_groups"],"contaminated_groups":len(contaminated)}
    (out/"evaluation_corpus_manifest.json").write_text(json.dumps(manifest,indent=2,sort_keys=True)+"\n",encoding="utf-8",newline="\n")
    return manifest

def fixtures_only()->None:
    rows=schedule({"template_definitions":{"B_heldout":list(FAMILIES)}})
    assert len(rows)==18 and len({r['seed'] for r in rows})==18
    for i,f in enumerate(FAMILIES):
        a=source_for(f,rows[i*3]['seed']);b=source_for(f,rows[i*3]['seed'])
        assert a==b and rv32c_asm.assemble_bytes(a,True,True)==rv32c_asm.assemble_bytes(b,True,True)
        regs,pad=source_regions(a);assert any(x['start']<=0x180<x['end_exclusive'] for x in regs)
        assert "test_done:" in a and "jal x0,0" in a
    mixed=source_for("mixed_width_boundary_control",rows[3]['seed'])
    regs,_=source_regions(mixed);assert any(x['start']<=0xfe and x['end_exclusive']>=0x102 for x in regs)
    fetch=source_for("fetch_boundary_precise_fault",rows[12]['seed'])
    assert "li x31,0x53574737" in fetch
    assert (0x5357 & 0x3)==0x3, "fetch-boundary sentinel must encode a 32-bit instruction prefix"
    sample=[{"logical_id":"a","role":"development","template_family":"K","payload":b"1234","normalized_source_sha256":"a"},
            {"logical_id":"b","role":"final_evaluation","template_family":"F","payload":b"1234","normalized_source_sha256":"b"}]
    edges,comps=components(sample);assert len(edges)==1 and next(x for x in comps if "b" in x['logical_ids'])['cross_role_contaminated']

if __name__=="__main__":
    import argparse
    ap=argparse.ArgumentParser();ap.add_argument("output",nargs="?");ap.add_argument("--fixtures-only",action="store_true");args=ap.parse_args()
    if args.fixtures_only:fixtures_only();print("STAGE16_8A_GENERATOR_FIXTURES PASS")
    else:print(json.dumps(prepare(ROOT,ROOT/args.output),sort_keys=True))
