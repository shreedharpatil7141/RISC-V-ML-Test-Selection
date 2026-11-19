"""Stage 16.6A deterministic engineering-pilot generator and reference prep.

Generates only eight frozen pilot roles. It reads no labels/costs and performs
no model fitting, RTL simulation, or development/final corpus generation.
"""
from __future__ import annotations
import csv, hashlib, json, math, re, sys, unicodedata
from pathlib import Path

ROOT = Path(__file__).resolve().parents[3]
SIM = ROOT / "scripts/simulation"
STAGE16 = ROOT / "scripts/machine_learning/stage16"
for _p in (SIM, STAGE16):
    if str(_p) not in sys.path: sys.path.insert(0, str(_p))
import rv32c_asm, rv32imc_iss, stage8_scenarios, static_features

V12 = ROOT / "documentation/machine_learning/stage16/protocol_v1_2/protocol.json"
V12_SEAL = V12.with_name("protocol.sha256")
V11 = ROOT / "documentation/machine_learning/stage16/protocol_v1_1/protocol.json"
V11_SEAL = V11.with_name("protocol.sha256")
CONFIGURATION = "rv32imac+zicsr+zifencei+priv-m"
MAX_CYCLES = 2_000_000
PILOT_TEMPLATES = tuple(stage8_scenarios.PROFILES[:4])

def canonical_bytes(path: Path) -> bytes:
    raw = path.read_bytes()
    return raw.replace(b"\r\n", b"\n").replace(b"\r", b"\n") if path.suffix.lower() in {".py",".json",".md",".csv",".s",".txt"} else raw

def sha256(data: bytes) -> str: return hashlib.sha256(data).hexdigest()
def file_sha(path: Path) -> str: return sha256(path.read_bytes())

def verify_protocol():
    digest=sha256(canonical_bytes(V12))
    seal=V12_SEAL.read_text(encoding="ascii").split()[0].lower()
    if digest != seal or digest != "6c5a5b488a4f32747e1288d9af3b75328391d87a8071f57ac92e70f449ab4cae":
        raise ValueError("Stage 16 protocol v1.2 seal mismatch")
    v12=json.loads(V12.read_text(encoding="utf-8"))
    v11_hash=sha256(canonical_bytes(V11))
    if v11_hash != V11_SEAL.read_text(encoding="ascii").split()[0].lower():
        raise ValueError("parent protocol v1.1 seal mismatch")
    if v12.get("parent_protocol",{}).get("sha256") != v11_hash:
        raise ValueError("v1.2 parent v1.1 hash mismatch")
    corpus=json.loads(V11.read_text(encoding="utf-8"))["new_corpus"]
    if corpus["status"] != "PLANNED_NOT_GENERATED": raise ValueError("frozen corpus plan status changed")
    return v12,digest,corpus

def pilot_schedule(corpus):
    # The spec gives four pilot family indices, but lists five A_known templates
    # without a separate subset field. Record the listed-order prefix as the
    # mechanical mapping; never replace failed programs.
    defs=corpus["template_definitions"]["A_known"]
    if tuple(defs[:4]) != PILOT_TEMPLATES: raise ValueError("pilot family order differs from frozen A_known prefix")
    base=int(corpus["seed_schedule"]["pilot_family_base_hex"],16); rows=[]
    for family_index,template in enumerate(PILOT_TEMPLATES):
        for replicate_index in (1,2):
            seed=base+family_index*0x10000+replicate_index*0x100
            # Keep the established Stage 8 helper's seed_<profile> dispatch so
            # its IRQ/atomic/fault/FENCE.I assertions apply to these cases.
            name=f"seed_{template}_{seed:08x}"
            rows.append({"logical_id":f"stage16_pilot:{name}","name":name,
                "role":"engineering_pilot","template":template,"family_index":family_index,
                "replicate_index":replicate_index,"seed":seed,"seed_hex":f"{seed:08x}",
                "configuration":CONFIGURATION})
    if len(rows)!=8 or len({r["seed"] for r in rows})!=8: raise ValueError("pilot seed schedule is not exactly eight")
    return rows

def merge_ranges(addresses):
    if not addresses: return []
    values=sorted(set(addresses)); out=[]; start=prev=values[0]
    for addr in values[1:]:
        if addr!=prev+1: out.append({"start":start,"end_exclusive":prev+1}); start=addr
        prev=addr
    out.append({"start":start,"end_exclusive":prev+1})
    return out

def source_regions(source):
    """Code/padding intervals from assembler layout, before any execution."""
    pc=0; code=[]
    for kind,mn,ops,_line in rv32c_asm._parse(source):
        if kind=="label": continue
        if mn==".org": pc=int(ops[0],0); continue
        size=rv32c_asm._size(mn,ops,c_enabled=True,a_enabled=True)
        if mn.startswith("."): raise ValueError(f"unexpected data directive in pilot template: {mn}")
        code.extend(range(pc,pc+size)); pc+=size
    regions=merge_ranges(code); padding=[]
    for a,b in zip(regions,regions[1:]):
        if a["end_exclusive"]<b["start"]:
            padding.append({"start":a["end_exclusive"],"end_exclusive":b["start"],"kind":"org_gap"})
    return regions,padding

def runtime_data_regions(template):
    regions={
      "dependency_redirect":[{"start":0x4000,"end_exclusive":0x4004,"access":["read","write"],"source":"static memory operands; x2=0x4000"}],
      "csr_fencei":[{"start":0x4000,"end_exclusive":0x4004,"access":["read","write"],"source":"static memory operands; x3=0x4000"}],
      "irq_divider":[],
      "atomic_divider":[{"start":0x4000,"end_exclusive":0x4008,"access":["read","write"],"source":"LR.W/SC.W at 0x4000 and SW at 0x4004"}],
      "fault_restart":[{"start":0x4001,"end_exclusive":0x4005,"access":["faulting_read"],"source":"encoded misaligned LW offset 1 from x2=0x4000"}],
    }[template]
    return [*regions,{"start":0xfffc,"end_exclusive":0x10000,"access":["write"],
        "source":"frozen Stage 8 completion mailbox store 0xfffc=0x53544737"}]

def completion_store_valid(trace, cause, out_of_bounds, cycle_count, limit=MAX_CYCLES):
    """Frozen Stage 8 completion: terminal sentinel, no trap/OOB, within cap."""
    sentinel=bool(trace and trace[-1].split()[7:]==["4","0000fffc","53544737"])
    return bool(cause==0 and not out_of_bounds and sentinel and 0<=cycle_count<=limit)

def normalize_source(text):
    """NFC/LF and frozen comment/whitespace normalization outside strings."""
    text=unicodedata.normalize("NFC",text.replace("\r\n","\n").replace("\r","\n"))
    out=[]; line=[]; string=False; escape=False; comment=False; space=False
    for ch in text:
        if comment:
            if ch=="\n": comment=False
            else: continue
        if string:
            line.append(ch)
            if escape: escape=False
            elif ch=="\\": escape=True
            elif ch=='"': string=False
            continue
        if ch=='"':
            if space and line: line.append(" ")
            space=False; string=True; line.append(ch); continue
        if ch=="#": comment=True; continue
        if ch=="/" and line and line[-1]=="/": line.pop(); comment=True; continue
        if ch=="\n":
            value="".join(line).strip()
            if value: out.append(value)
            line=[]; space=False; continue
        if ch.isspace(): space=True; continue
        if space and line: line.append(" ")
        space=False; line.append(ch)
    value="".join(line).strip()
    if value: out.append(value)
    return "\n".join(out)

def image_payload(path): return static_features.text_image_payload(path.read_text(encoding="ascii"))

def _source_for_existing(root,mapping):
    original=Path(mapping["original_relative_path"]); parent=original.parent
    srcdir=parent.parent/parent.name.replace("_hex","_src")
    for ext in (".s",".S"):
        p=root/srcdir/(original.stem+ext)
        if p.is_file(): return p
    return None

def existing_images(root):
    read=lambda p:list(csv.DictReader((root/p).open(encoding="utf-8-sig",newline="")))
    features={r["test_id"]:r for r in read(Path("reports/stage10_dataset/features.csv"))}
    split={r["test_id"]:r for r in read(Path("reports/stage10_dataset/split_assignments.csv"))}
    maps={r["test_id"]:r for r in read(Path("reports/stage15_evidence/program_image_map.csv"))}
    if len(features)!=282 or len(split)!=282: raise ValueError("historical corpus inventory is not 282")
    out=[]
    for tid,f in features.items():
        rec={"logical_id":tid,"role":"historical_282","template_family":f.get("template_family"),
             "split":split[tid]["split"],"payload":None,"normalized_source_sha256":None}
        mapping=maps.get(tid)
        if mapping:
            image=root/mapping["destination"]
            if image.is_file():
                rec["payload"]=image_payload(image)
                if sha256(rec["payload"])!=f["image_sha256"]: raise ValueError(f"historical payload hash mismatch: {tid}")
            source=_source_for_existing(root,mapping)
            if source:
                rec["normalized_source_sha256"]=sha256(normalize_source(source.read_text(encoding="utf-8")).encode("utf-8"))
        out.append(rec)
    return out

def audit_groups(existing,pilot):
    items=[*existing,*pilot]; edges=[]; missing=[]; parent=list(range(len(items)))
    def find(i):
        while parent[i]!=i: parent[i]=parent[parent[i]]; i=parent[i]
        return i
    def union(i,j):
        a,b=find(i),find(j)
        if a!=b: parent[b]=a
    for i,a in enumerate(items):
        if a.get("payload") is None: missing.append(a["logical_id"]); continue
        for b in items[i+1:]:
            if b.get("payload") is None: continue
            family=bool(a.get("template_family") and a.get("template_family")==b.get("template_family"))
            source=bool(a.get("normalized_source_sha256") and a.get("normalized_source_sha256")==b.get("normalized_source_sha256"))
            exact=a["payload"]==b["payload"]; diff=None; near=False
            if len(a["payload"])==len(b["payload"]):
                diff=sum(x!=y for x,y in zip(a["payload"],b["payload"]))
                near=not exact and diff<=math.ceil(.02*len(a["payload"]))
            if family or source or exact or near:
                union(i,items.index(b))
                edges.append({"left":a["logical_id"],"right":b["logical_id"],"same_template_family":family,
                    "same_normalized_source":source,"exact_image":exact,"near_image":near,
                    "byte_difference_count":diff,"cross_role":a["role"]!=b["role"]})
    components={}
    for i,item in enumerate(items): components.setdefault(find(i),[]).append(item)
    groups=[]
    for group in components.values():
        pilot_ids=[x["logical_id"] for x in group if x["role"]=="engineering_pilot"]
        historical_ids=[x["logical_id"] for x in group if x["role"]=="historical_282"]
        groups.append({"logical_ids":sorted(x["logical_id"] for x in group),"pilot_ids":sorted(pilot_ids),
            "historical_ids":sorted(historical_ids),"cross_role_contaminated":bool(pilot_ids and historical_ids),
            "pilot_excluded":bool(pilot_ids and historical_ids)})
    return {"rule":"same template family/source/exact image/equal-length byte Hamming distance <= ceil(0.02*length); transitive; utility alone is not an edge",
        "audited_items":len(items),"historical_282":len(existing),"pilot_8":len(pilot),
        "historical_images_verified":sum(r["payload"] is not None for r in existing),
        "historical_source_hashes_available":sum(bool(r.get("normalized_source_sha256")) for r in existing),
        "missing_image_ids":missing,"overlap_edges":edges,
        "pilot_historical_conflicts":[e for e in edges if e["cross_role"] and (e["left"].startswith("stage16_pilot:") or e["right"].startswith("stage16_pilot:"))],
        "pilot_cross_family_duplicate_edges":[e for e in edges if e["left"].startswith("stage16_pilot:") and e["right"].startswith("stage16_pilot:") and not e["same_template_family"]],
        "components":groups}

def prepare_pilot(root:Path,out:Path):
    if out.exists(): raise FileExistsError(f"refusing to overwrite pilot output: {out}")
    _v12,protocol_hash,corpus=verify_protocol()
    out.mkdir(parents=True); prep=out/"prepared"; prep.mkdir()
    for folder in ("stage8_hex","stage8_src","m_iss"): (prep/folder).mkdir()
    preexec=[]; references=[]; static_rows=[]; manifest_rows=[]; pilot_groups=[]; generated=[]
    schedule=pilot_schedule(corpus)
    for item in schedule:
        source,irq_pc,irq_levels,wait_div=stage8_scenarios.program(item["template"],item["seed"])
        regions,padding=source_regions(source)
        source_bytes=normalize_source(source).encode("utf-8")
        # Source image bytes retain the canonical generated source as written;
        # source hash is over protocol-normalized text.
        source_path=prep/"stage8_src"/(item["name"]+".s")
        source_path.write_text(source,encoding="ascii",newline="\n")
        byte_mem=rv32c_asm.assemble_bytes(source,c_enabled=True,a_enabled=True)
        second_source,_,_,_=stage8_scenarios.program(item["template"],item["seed"])
        if second_source!=source or rv32c_asm.assemble_bytes(second_source,c_enabled=True,a_enabled=True)!=byte_mem:
            raise AssertionError(f"source/image regeneration differs: {item['logical_id']}")
        image_text=rv32c_asm.to_hex(byte_mem)
        image_path=prep/"stage8_hex"/(item["name"]+".hex")
        image_path.write_text(image_text,encoding="ascii",newline="\n")
        memory,payload,_=static_features.parse_readmemh(image_text)
        # This exact feature-set form is understood by the established static
        # decoder and remains separate from v1.4 predictor exports.
        feature_config="rv32imac_zicsr_zifencei_priv_m"
        features,quality=static_features.extract_static(memory,payload,feature_config,
            code_regions=[(r["start"],r["end_exclusive"]) for r in regions],
            additional_entry_points=[0x180],include_selection_metadata=True)
        aux=quality.get("selection_auxiliary",{})
        static_rows.append({"logical_id":item["logical_id"],"configuration":CONFIGURATION,
            "analysis_status":quality.get("analysis_status"),"features":features,
            "selection_auxiliary":aux,"diagnostics":{k:quality.get(k) for k in
                ("invalid_encodings","truncated_encodings","unresolved_indirect_targets","limitations")}})
        preexec.append({**item,"entry_address":0,"source_path":source_path.relative_to(prep).as_posix(),
            "image_path":image_path.relative_to(prep).as_posix(),
            "source_sha256":sha256(normalize_source(source).encode("utf-8")),
            "source_file_sha256":file_sha(source_path),"image_raw_sha256":file_sha(image_path),
            "image_payload_sha256":sha256(payload),"code_regions":regions,
            "data_regions":runtime_data_regions(item["template"]),"padding_regions":padding,
            "direct_handler_entry_points":[0x180],
            "interrupt_schedule":([{"trigger":"after_retirement_before_pc","pc":int(irq_pc,16),
                "levels":int(irq_levels),"wait_for_divider_completion":bool(wait_div)}] if irq_pc else []),
            "generator":"stage8_scenarios.program; Stage 16.2 frozen pilot seed schedule",
            "generator_source_sha256":file_sha(SIM/"stage8_scenarios.py"),
            "template_identity":item["template"],"predictor_input":False})

        generated.append((item,source,irq_pc,irq_levels,wait_div,byte_mem,payload))
        pilot_groups.append({"logical_id":item["logical_id"],"role":"engineering_pilot",
            "template_family":item["template"],
            "normalized_source_sha256":sha256(normalize_source(source).encode("utf-8")),
            "payload":payload})

    # Persist and seal all metadata from generation/assembly before opening the
    # independent architectural reference path.
    metadata_path=out/"pre_execution_metadata.json"
    metadata_path.write_text(json.dumps(preexec,indent=2,sort_keys=True)+"\n",encoding="utf-8",newline="\n")

    for item,source,irq_pc,irq_levels,wait_div,byte_mem,payload in generated:
        # Established helper materializes its frozen completion/store and
        # family-specific assertions; called only after metadata is persisted.
        helper=stage8_scenarios.artifacts(item["name"],source,prep,irq_pc,irq_levels)
        words=rv32c_asm.to_words(byte_mem); scheduled=[]
        if irq_pc:
            _,_,base_trace,_,base_oob,_=rv32imc_iss.run(words,c_enabled=True,a_enabled=True,
                z_enabled=True,machine_enabled=True,max_steps=MAX_CYCLES)
            if base_oob: raise ValueError(f"ISS IRQ schedule discovery out of bounds: {item['logical_id']}")
            pcs=[int(row.split()[1],16) for row in base_trace]; target=int(irq_pc,16)
            if target not in pcs: raise ValueError(f"ISS schedule PC absent for {item['logical_id']}: {target:08x}")
            scheduled=[(sum(pc<target for pc in pcs),int(irq_levels))]
        trap_events=[]; z_events=[]
        cause,regs,trace,footer,oob,retired=rv32imc_iss.run(words,c_enabled=True,a_enabled=True,
            z_enabled=True,machine_enabled=True,machine_events=trap_events,z_events=z_events,
            irq_schedule=scheduled,max_steps=MAX_CYCLES)
        completed=completion_store_valid(trace,cause,oob,0,MAX_CYCLES)
        if not completed:
            raise ValueError(f"ISS completion/timeout failed: {item['logical_id']} cause={cause} oob={oob} stop={footer[0] if footer else None}")
        csr={int(x.split()[1],16):int(x.split()[2],16) for x in footer if x.startswith("CSR ")}
        iss_cycles=csr.get(0xb00,0)+(csr.get(0xb80,0)<<32)
        if not completion_store_valid(trace,cause,oob,iss_cycles,MAX_CYCLES):
            raise ValueError(f"ISS completion/timeout failed: {item['logical_id']} cycles={iss_cycles}")
        trace_path=prep/"m_iss"/(item["name"]+".trace")
        trap_path=prep/"m_iss"/(item["name"]+".trap.tsv")
        z_path=prep/"m_iss"/(item["name"]+".z.tsv")
        header="TRACE_V3 RV32IMAC pc raw_insn ilen_bytes expanded_insn rd rdval st_size st_addr st_data atomic_sidecar\n"
        trace_path.write_text(header+"\n".join(trace+footer)+"\n",encoding="ascii",newline="\n")
        with trap_path.open("w",encoding="ascii",newline="") as f:
            w=csv.writer(f,delimiter="\t",lineterminator="\n"); w.writerow(["fault_pc","raw","mcause","mtval","target"])
            w.writerows((f"{e[0]:08x}",f"{e[1]:08x}",f"{e[2]:08x}",f"{e[3]:08x}",f"{e[4]:08x}") for e in trap_events)
        with z_path.open("w",encoding="ascii",newline="") as f:
            w=csv.writer(f,delimiter="\t",lineterminator="\n")
            w.writerow(["kind","pc","raw","ilen","csr_or_pcnext","funct3","source_index","source","old","new","write_intent"])
            for e in z_events:
                if e[0]=="CSR": w.writerow([e[0],f"{e[1]:08x}",f"{e[2]:08x}",e[3],f"{e[4]:03x}",e[5],e[6],f"{e[7]:08x}",f"{e[8]:08x}",f"{e[9]:08x}",e[10]])
                else: w.writerow([e[0],f"{e[1]:08x}",f"{e[2]:08x}",e[3],f"{e[4]:08x}","-","-","-","-","-","-"])
        references.append({"logical_id":item["logical_id"],"status":"REFERENCE_PREPARATION_PASS",
            "reference_kind":"independent_ISS_not_RTL_validation","cause":cause,"oob":oob,
            "retired":retired,"iss_cycles":iss_cycles,"completion_store":"0000fffc=53544737",
            "trace_sha256":file_sha(trace_path),"trap_sha256":file_sha(trap_path),"z_sha256":file_sha(z_path),
            "stage8_helper_retired":helper["retired"]})
        manifest_rows.append({"name":item["name"],"hexpath":f"@PREPARED@/stage8_hex/{item['name']}.hex",
            "irq_pc":irq_pc,"irq_levels":irq_levels,"irq_wait_div":wait_div,
            "traps":len(trap_events),"retired":retired,"suite":"stage8_seeded",
            "seed":item["seed_hex"],"source":f"stage8_src/{item['name']}.s"})
    # Publish independent ISS references only after the generation contract is sealed.
    ref_path=out/"iss_reference_manifest.json"
    ref_path.write_text(json.dumps({"status":"REFERENCE_PREPARATION_ONLY",
        "not_rtl_validation":True,"protocol_sha256":protocol_hash,
        "completion_limit_cycles":MAX_CYCLES,"programs":references},indent=2,sort_keys=True)+"\n",
        encoding="utf-8",newline="\n")
    with (prep/"m_manifest.csv").open("w",encoding="utf-8",newline="") as f:
        fields=("name","hexpath","irq_pc","irq_levels","irq_wait_div","traps","retired","suite","seed","source")
        w=csv.DictWriter(f,fieldnames=fields,lineterminator="\n"); w.writeheader(); w.writerows(manifest_rows)
    cases="".join(x["name"]+"\n" for x in manifest_rows)
    (prep/"pilot_case_list.txt").write_text(cases,encoding="ascii",newline="\n")
    (out/"pilot_case_list.txt").write_text(cases,encoding="ascii",newline="\n")
    pilot_manifest={"status":"STAGE16_6A_PILOT_PREPARATION_READY",
        "marker":"STAGE16_6A_PILOT_PREPARATION READY cases=8",
        "protocol_sha256":protocol_hash,"parent_corpus_spec_sha256":sha256(canonical_bytes(V11)),
        "configuration":CONFIGURATION,"pilot_program_count":8,"development_programs_generated":0,
        "final_programs_generated":0,"simulator_observations_generated":0,
        "pilot_role_mapping":"A_known list indices 0..3 per frozen seed formula; the protocol lists five known templates but does not separately name the pilot subset; this interpretation is explicit and no replacement is permitted",
        "case_list":"pilot_case_list.txt","m_manifest_sha256":file_sha(prep/"m_manifest.csv"),
        "pre_execution_metadata_sha256":file_sha(metadata_path),"iss_reference_manifest_sha256":file_sha(ref_path),
        "source_hashes":{"stage8_scenarios.py":file_sha(SIM/"stage8_scenarios.py"),
            "rv32c_asm.py":file_sha(SIM/"rv32c_asm.py"),"rv32imc_iss.py":file_sha(SIM/"rv32imc_iss.py"),
            "static_features.py":file_sha(STAGE16/"static_features.py")},
        "pilot_logical_ids":[r["logical_id"] for r in preexec],
        "completion_rule":corpus["completion"],
        "role":"engineering_pilot; excluded from model screening/development/final denominators"}
    pmanifest=prep/"stage16_6a_pilot_manifest.json"
    pmanifest.write_text(json.dumps(pilot_manifest,indent=2,sort_keys=True)+"\n",encoding="utf-8",newline="\n")
    (prep/"stage8_preparation.txt").write_text(pilot_manifest["marker"]+"\n",encoding="ascii",newline="\n")

    old=existing_images(root); audit=audit_groups(old,pilot_groups)
    (out/"duplicate_group_audit.json").write_text(json.dumps(audit,indent=2,sort_keys=True)+"\n",encoding="utf-8",newline="\n")
    static_path=out/"pilot_static_features.json"
    static_path.write_text(json.dumps(static_rows,indent=2,sort_keys=True)+"\n",encoding="utf-8",newline="\n")
    pilot_components=[g for g in audit["components"] if g["pilot_ids"]]
    return {"output":str(out),"protocol_sha256":protocol_hash,"pilot_count":8,
        "iss_reference_count":len(references),"configuration":CONFIGURATION,
        "static_status_counts":{k:sum(r["analysis_status"]==k for r in static_rows)
            for k in sorted({r["analysis_status"] for r in static_rows})},
        "duplicate_audit":{"historical_images_verified":audit["historical_images_verified"],
            "missing_image_ids":len(audit["missing_image_ids"]),"overlap_edges":len(audit["overlap_edges"]),
            "cross_role_edges":sum(bool(e["cross_role"]) for e in audit["overlap_edges"]),
            "pilot_historical_conflicts":len(audit["pilot_historical_conflicts"]),
            "pilot_cross_family_duplicate_edges":len(audit["pilot_cross_family_duplicate_edges"]),
            "pilot_components_contaminated":sum(g["cross_role_contaminated"] for g in pilot_components),
            "exact_pilot_historical_duplicates":[[e["left"],e["right"]] for e in audit["overlap_edges"]
                if e["exact_image"] and e["cross_role"] and (e["left"].startswith("stage16_pilot:") or e["right"].startswith("stage16_pilot:"))]},
        "simulator_runs":0,"observations_exported":0}

def main():
    import argparse
    ap=argparse.ArgumentParser(description=__doc__); ap.add_argument("output",help="fresh output path")
    args=ap.parse_args(); out=(ROOT/args.output).resolve()
    result=prepare_pilot(ROOT,out)
    print("STAGE16_6A_PILOT_PREPARATION PASS programs=8 iss_references=8 simulator_runs=0 observations=0")
    print(json.dumps(result,sort_keys=True))

if __name__=="__main__": main()
