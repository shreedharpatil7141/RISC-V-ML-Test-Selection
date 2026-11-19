from __future__ import annotations
import json,sys,unittest
from pathlib import Path

ROOT=Path(__file__).resolve().parents[3];HERE=Path(__file__).resolve().parent
sys.path.insert(0,str(HERE));sys.path.insert(0,str(ROOT/"scripts/simulation"));sys.path.insert(0,str(ROOT/"scripts/machine_learning/stage16_8a"))
import corrected_evaluation_corpus as corpus
import evaluation_seal_v165 as seal
import rv32c_asm

RUN=ROOT/"reports/stage16_8b_preparations/run_20261119T_final18_corrected_preoutcome_v1"
OLD=ROOT/"reports/stage16_8a_preparations/run_20261118T_final18_preoutcome_v9"
IDS={f"stage16_final:mixed_width_boundary_control:{x}" for x in ("16114100","16114200","16114300")}

def readj(p):return json.loads(p.read_text(encoding="utf-8"))
def jal_target(memory,pc):
    insn=int.from_bytes(bytes(memory[x] for x in range(pc,pc+4)),"little")
    imm=((insn>>31)&1)<<20|((insn>>21)&0x3ff)<<1|((insn>>20)&1)<<11|((insn>>12)&0xff)<<12
    if imm&(1<<20):imm-=1<<21
    return pc+imm
def cbranch_target(memory,pc):
    insn=int.from_bytes(bytes(memory[x] for x in range(pc,pc+2)),"little")
    imm=((insn>>12)&1)<<8|((insn>>5)&3)<<6|((insn>>2)&1)<<5|((insn>>10)&3)<<3|((insn>>3)&3)<<1
    if imm&(1<<8):imm-=1<<9
    return pc+imm

class CorrectedEvaluationTests(unittest.TestCase):
    def test_frozen_protocol_and_generator_snapshot(self):
        p,h=corpus.verify_protocol();self.assertEqual(h,corpus.sha_file(ROOT/"documentation/machine_learning/stage16/protocol_v1_6_5/protocol.json"))
        self.assertEqual(p["version"],"1.6.5")
        self.assertEqual(p["parent_protocol"]["sha256"],"93f9cd9bb82cb8099c79fd48d39db398ba048b6be67dfd8bb0866c0c757d5cae")
        self.assertIn("complete outcome blindness is not claimed",p["stage16_8a_prospective_evaluation"]["correction_disposition"]["timing"])

    def test_control_transfer_boundary_and_relocation(self):
        source=corpus.source_for("mixed_width_boundary_control",0x16114100)
        memory=rv32c_asm.assemble_bytes(source,c_enabled=True,a_enabled=True)
        self.assertEqual(jal_target(memory,0x10),0xfc)
        wide=int.from_bytes(bytes(memory[x] for x in range(0xfe,0x102)),"little")
        self.assertEqual(wide&3,3)
        branch=int.from_bytes(bytes(memory[x] for x in range(0x102,0x104)),"little")
        self.assertNotEqual(branch&3,3)
        self.assertEqual(cbranch_target(memory,0x102),0x110)
        # Negative fixture models the original address-gap defect without
        # executing a final program: removing JAL leaves PC 0x10 unoccupied.
        broken=source.replace("jal x0,mixed_width_start\n","")
        badmem=rv32c_asm.assemble_bytes(broken,c_enabled=True,a_enabled=True)
        self.assertNotIn(0x10,badmem)
        self.assertIn(0xfc,badmem)

    def test_all_frozen_family_scenario_assertions_exist(self):
        assertions=corpus.verify_protocol()[0]["stage16_8a_prospective_evaluation"]["correction_disposition"]["scenario_assertions"]
        self.assertEqual(set(assertions),set(corpus.FAMILIES))
        self.assertIn("one illegal-instruction trap",assertions["csr_readonly_suppression"])
        self.assertIn("no retired exception",assertions["branch_kill_younger_exception"])
        self.assertIn("execution_termination_is_not_scenario_validity",corpus.verify_protocol()[0]["stage16_8a_prospective_evaluation"]["correction_disposition"])

    def test_actual_corrected_preparation_and_other_fifteen_pairs(self):
        old=readj(OLD/"pre_execution_metadata.json");new=readj(RUN/"pre_execution_metadata.json")
        self.assertEqual(len(new),18);self.assertEqual({x["logical_id"] for x in old},{x["logical_id"] for x in new})
        ob={x["logical_id"]:x for x in old};nb={x["logical_id"]:x for x in new};changed=set()
        for ident in ob:
            if (ob[ident]["source_file_sha256"],ob[ident]["image_file_sha256"])!=(nb[ident]["source_file_sha256"],nb[ident]["image_file_sha256"]):changed.add(ident)
        self.assertEqual(changed,IDS)
        self.assertEqual(readj(RUN/"evaluation_corpus_manifest.json")["family_groups"],6)
        self.assertEqual(readj(RUN/"evaluation_corpus_manifest.json")["eligible_programs"],18)
        seal.validate_program_artifacts(RUN,new,readj(RUN/"evaluation_corpus_manifest.json"))
        for ident in IDS:
            row=nb[ident];src=(RUN/"prepared"/row["source_path"]).read_text(encoding="ascii")
            self.assertEqual(src,corpus.source_for("mixed_width_boundary_control",row["seed"]))
            mem=rv32c_asm.assemble_bytes(src,c_enabled=True,a_enabled=True)
            self.assertEqual(jal_target(mem,0x10),0xfc)

    def test_disposition_retains_termination_vs_validity(self):
        d=readj(RUN/"correction_disposition.json")
        self.assertEqual(d["status"],"ORIGINAL_ISS_QUALIFIED_SCENARIO_INVALID")
        self.assertEqual({x["logical_id"] for x in d["affected_programs"]},IDS)
        for row in d["affected_programs"]:
            self.assertEqual(row["cycles"],13);self.assertEqual(row["trap_count"],1)
            self.assertTrue(row["completion_store_valid"])
            self.assertEqual(row["unexpected_trap"]["fault_pc"],"00000010")
            self.assertIn("termination only",row["interpretation"])

if __name__=="__main__":unittest.main(verbosity=2)
