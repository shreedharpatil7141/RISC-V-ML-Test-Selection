"""Freeze the minimal mixed-width control-flow correction before regeneration."""
from __future__ import annotations
import hashlib, json, shutil
from pathlib import Path

ROOT=Path(__file__).resolve().parents[3]
PARENT=ROOT/"documentation/machine_learning/stage16/protocol_v1_6_4/protocol.json"
OUT=ROOT/"documentation/machine_learning/stage16/protocol_v1_6_5"
GEN=ROOT/"scripts/machine_learning/stage16_8b/corrected_evaluation_corpus.py"

def sha(p:Path)->str:return hashlib.sha256(p.read_bytes()).hexdigest()

def freeze()->str:
    if OUT.exists():raise FileExistsError(f"protocol v1.6.5 destination already exists: {OUT}")
    if sha(PARENT)!="93f9cd9bb82cb8099c79fd48d39db398ba048b6be67dfd8bb0866c0c757d5cae":
        raise ValueError("frozen v1.6.4 parent seal mismatch")
    p=json.loads(PARENT.read_text(encoding="utf-8"));parent_hash=sha(PARENT)
    p["protocol_id"]="stage16.2-ml-evaluation-v1.6.5";p["version"]="1.6.5"
    p["parent_protocol"]={"path":"documentation/machine_learning/stage16/protocol_v1_6_4/protocol.json","sha256":parent_hash}
    p["amendment_status"]="CORRECTED_EVALUATION_PREPARATION_FROZEN_AFTER_ISS_INSPECTION_BEFORE_CORRECTED_PROGRAM_EXECUTION"
    sec=p["stage16_8a_prospective_evaluation"]
    sec["generator"]["raw_sha256"]=sha(GEN)
    sec["generator"]["source_snapshot"]="documentation/machine_learning/stage16/protocol_v1_6_5/source_snapshot/corrected_evaluation_corpus.py"
    sec["correction_disposition"]={
      "timing":"Specified after inspecting the original v1.6.4 ISS references and before corrected-program execution or any final RTL outcomes; complete outcome blindness is not claimed.",
      "original_qualification":"The three mixed_width_boundary_control programs retired into zero-filled memory at PC 0x10 and trapped with mcause=2 before reaching the intended 0xfc sequence. Their later completion stores show termination only, not scenario validity.",
      "iss_evidence":[
        {"logical_id":"stage16_final:mixed_width_boundary_control:16114100","cycles":13,"retired_instructions":13,"unexpected_trap":{"fault_pc":"00000010","raw":"00000000","mcause":"00000002","mtval":"00000000","target":"00000180"}},
        {"logical_id":"stage16_final:mixed_width_boundary_control:16114200","cycles":13,"retired_instructions":13,"unexpected_trap":{"fault_pc":"00000010","raw":"00000000","mcause":"00000002","mtval":"00000000","target":"00000180"}},
        {"logical_id":"stage16_final:mixed_width_boundary_control:16114300","cycles":13,"retired_instructions":13,"unexpected_trap":{"fault_pc":"00000010","raw":"00000000","mcause":"00000002","mtval":"00000000","target":"00000180"}}],
      "change_scope":"Only source/image generation for these three identities. Identity, seed, operands, family assignment, configuration, model/policy settings, budgets, targets, and metrics are unchanged.",
      "minimal_correction":"Insert assembler-relocated JAL x0,mixed_width_start after x8/x9 initialization; place mixed_width_start at .org 0xfc. This transfers execution over the address gap into C.NOP at 0xfc, then 32-bit ADDI at 0xfe spanning 0x100, then relocated C.BEQZ at 0x102.",
      "scenario_assertions":{
        "loop_carried_forwarding":"exactly n bounded recurrence iterations; no traps; result store at 0x4000 before completion",
        "mixed_width_boundary_control":"JAL from 0x10 resolves to 0xfc; C.NOP at 0xfc; 32-bit ADDI occupies [0xfe,0x102); C.BEQZ at 0x102 resolves to 0x110 and is taken for x9=0; no gap fetch/trap",
        "csr_readonly_suppression":"one illegal-instruction trap (mcause=2) at the fixed CSRRW to read-only CSR 0x301; handler resumes at readonly_resume; no other trap",
        "atomic_reservation_interference":"no traps; LR precedes same-hart SW and SC; SC reports architectural failure; bounded data accesses stay in [0x4000,0x4008)",
        "fetch_boundary_precise_fault":"one instruction access fault (mcause=1) at 0xfffe with mtval=0x10000; handler resumes at fetch_resume; sentinel completion overwrite succeeds",
        "branch_kill_younger_exception":"BEQ taken; younger misaligned LW has no retired exception; no trap; target marker executes"},
      "execution_termination_is_not_scenario_validity":True,
      "corrected_run_must_be_separately_versioned":True}
    p["field_change_log"]=p.get("field_change_log",[])+[
      "v1.6.5 Stage 16.8B post-ISS correction: add assembler-relocated JAL over the mixed-width address gap; freeze family scenario assertions, original ISS disposition, and corrected-preparation provenance. No model/policy or evaluation-metric changes."]
    OUT.mkdir(parents=True);snap=OUT/"source_snapshot";snap.mkdir()
    shutil.copyfile(GEN,snap/GEN.name)
    raw=(json.dumps(p,indent=2,ensure_ascii=False)+"\n").encode("utf-8");(OUT/"protocol.json").write_bytes(raw)
    digest=hashlib.sha256(raw).hexdigest();(OUT/"protocol.sha256").write_text(digest+"  protocol.json\n",encoding="ascii",newline="\n")
    (OUT/"AMENDMENT.md").write_text(
      f"# Stage 16.8B correction protocol v1.6.5\n\nParent v1.6.4 SHA-256: `{parent_hash}`.\n\nProtocol v1.6.5 SHA-256: `{digest}`.\n\nThis engineering correction was defined after inspection of the original ISS evidence and frozen before corrected-program execution and before final RTL outcomes. The correction only adds a relocated JAL from the mixed-width program's sequential entry path to 0xfc. The 32-bit ADDI at 0xfe and compressed branch at 0x102 retain their frozen roles. Original evidence remains unchanged; complete outcome blindness is not claimed.\n",
      encoding="utf-8",newline="\n")
    return digest

if __name__=="__main__":print("STAGE16_8B_PROTOCOL_V165_FROZEN sha256="+freeze())
