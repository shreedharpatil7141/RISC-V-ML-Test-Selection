from __future__ import annotations
import sys,unittest
from pathlib import Path
ROOT=Path(__file__).resolve().parents[3]
sys.path.insert(0,str(ROOT/"scripts/machine_learning/stage16_8b"));sys.path.insert(0,str(ROOT/"scripts/simulation"))
import prepare_corrected_references as refs
import corrected_evaluation_corpus as gen

def i(pc,ilen=4,st_size=0,st_addr=0,st_data=0):
    return f"I {pc:08x} 00000013 {ilen:02x} 00000013 00 00000000 {st_size} {st_addr:08x} {st_data:08x}"

class ScenarioCheckTests(unittest.TestCase):
    def test_mixed_width_completion_does_not_override_gap_fetch(self):
        row={"logical_id":"stage16_final:mixed_width_boundary_control:16114100","name":"fixture",
             "template_family":"mixed_width_boundary_control","seed":0x16114100}
        source=gen.source_for(row["template_family"],row["seed"])
        # The completion record exists, but the entry PC trapped before 0xfc.
        trace=[i(0),i(4),i(8),i(0xc),i(0x10),i(0x180),i(0x184),i(0x188),i(0x18c),i(0x190),
               i(0x200),i(0x204),i(0x208),i(0x20c,st_size=4,st_addr=0xfffc,st_data=0x53544737)]
        footer=["REG 8 00000000","REG 9 00000000"]
        trap=[(0x10,0,2,0,0x180)]
        result=refs.scenario_check(row,source,trace,footer,trap,complete=True)
        self.assertEqual(result["status"],"SCENARIO_FAILED")
        self.assertFalse(result["checks"][1]["passed"])
        self.assertEqual(result["observed_traps"][0]["expected"],False)

    def test_relocated_mixed_width_path_requires_all_three_boundaries(self):
        row={"logical_id":"stage16_final:mixed_width_boundary_control:16114100","name":"fixture",
             "template_family":"mixed_width_boundary_control","seed":0x16114100}
        source=gen.source_for(row["template_family"],row["seed"])
        trace=[i(0),i(4),i(8),i(0xc),i(0x10),i(0xfc,2),i(0xfe,4),i(0x102,2),i(0x110),
               i(0x114),i(0x200),i(0x204),i(0x208),i(0x20c,st_size=4,st_addr=0xfffc,st_data=0x53544737)]
        result=refs.scenario_check(row,source,trace,["REG 8 00000001","REG 9 00000000"],[],complete=True)
        self.assertEqual(result["status"],"SCENARIO_PASS")

    def test_frozen_contracts_cover_all_six_families(self):
        p=refs.readj(refs.PROTOCOL)
        contracts=p["stage16_8a_prospective_evaluation"]["correction_disposition"]["scenario_assertions"]
        self.assertEqual(set(contracts),set(gen.FAMILIES))
        self.assertIn("mtval=0x10000",contracts["fetch_boundary_precise_fault"])
        self.assertIn("no trap",contracts["branch_kill_younger_exception"])

if __name__=="__main__":unittest.main(verbosity=2)
