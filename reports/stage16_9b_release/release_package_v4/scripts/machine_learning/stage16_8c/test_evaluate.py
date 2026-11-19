import hashlib
import json
import sys
import tempfile
import unittest
from pathlib import Path
from unittest.mock import patch

HERE=Path(__file__).resolve().parent
sys.path.insert(0,str(HERE))
import evaluate as ev
from policy_replay import PolicyCandidate, take_predicted_cycle_budget


def fixture():
    ids=["a","b","c"]
    outcomes={"a":{"logical_id":"a","hits":frozenset({"x"}),"cost":3,"states":{}},
              "b":{"logical_id":"b","hits":frozenset({"y"}),"cost":5,"states":{}},
              "c":{"logical_id":"c","hits":frozenset({"x","y"}),"cost":8,"states":{}}}
    rows={i:{"cycle":{"predicted_cycles":5.0}} for i in ids}
    candidates=tuple(PolicyCandidate(i,"xsim",1,"control","cfg",frozenset({"x","y"}),
                 {"x":.5,"y":.5},{"x":"fit","y":"fit"},5.0,"fit",1,2) for i in ids)
    data={"ids":ids,"configs":{i:"cfg" for i in ids}}
    return data,outcomes,rows,candidates


class Stage168CEvaluationTests(unittest.TestCase):
    def test_skip_unaﬀordable_top_candidate_and_continue_matches_frozen_helper(self):
        rows={"high":{"cycle":{"predicted_cycles":6}},"later":{"cycle":{"predicted_cycles":4}}}
        helper,spent=take_predicted_cycle_budget(["high","later"],{"high":6,"later":4},4)
        chosen,decisions,planned=ev.ranked_affordable_candidates(["high","later"],rows,4)
        self.assertEqual(helper,["later"])
        self.assertEqual(chosen,helper);self.assertEqual(spent,planned)
        self.assertEqual([d["action"] for d in decisions],["skip_unaffordable","select_next"])
        old_stop=[]
        for ident in ["high","later"]:
            if rows[ident]["cycle"]["predicted_cycles"]>4: break
            old_stop.append(ident)
        self.assertNotEqual(old_stop,helper,"the pre-fix stop-at-first behavior must fail this case")

    def test_multiple_unaﬀordable_candidates_are_skipped(self):
        order=["first","second","fits"]
        rows={i:{"cycle":{"predicted_cycles":v}} for i,v in zip(order,[9,6,3])}
        helper,_=take_predicted_cycle_budget(order,{i:rows[i]["cycle"]["predicted_cycles"] for i in order},3)
        chosen,decisions,_=ev.ranked_affordable_candidates(order,rows,3)
        self.assertEqual(chosen,helper,["fits"])
        self.assertEqual([x["action"] for x in decisions],["skip_unaffordable","skip_unaffordable","select_next"])

    def test_skipped_candidate_never_reveals_label_or_actual_cost(self):
        data,outcomes,rows,candidates=fixture()
        for ident,cost in {"a":6.0,"b":4.0,"c":4.0}.items():
            rows[ident]["cycle"]["predicted_cycles"]=cost
        with patch.object(ev,"frozen_order",return_value=["a","b","c"]):
            run=ev._run_one(data,"xsim","control","control","Random",16501,"empty","predicted_cycles",4.0,outcomes,rows,candidates)
        self.assertEqual(run["selected_ids"],["b"])
        self.assertEqual([d["logical_id"] for d in run["predicted_budget_decisions"]],["a","b"])
        self.assertEqual([d["action"] for d in run["predicted_budget_decisions"]],["skip_unaffordable","select_next"])
        self.assertEqual([entry["logical_id"] for entry in run["selected_only_access_log"]],["b"])

    def test_evaluator_only_greedy_continues_below_unaffordable_reference(self):
        outcomes={"greedy_high":{"hits":frozenset({"x","y"})},"greedy_low":{"hits":frozenset({"x"})}}
        order=ev._evaluator_greedy_order(["greedy_low","greedy_high"],outcomes,set())
        rows={"greedy_high":{"cycle":{"predicted_cycles":6}},"greedy_low":{"cycle":{"predicted_cycles":4}}}
        chosen,decisions,_=ev.ranked_affordable_candidates(order,rows,4)
        self.assertEqual(order,["greedy_high","greedy_low"])
        self.assertEqual(chosen,["greedy_low"])
        self.assertEqual(decisions[0]["action"],"skip_unaffordable")

    def test_exact_predicted_budget_equality_fits(self):
        rows={"equal":{"cycle":{"predicted_cycles":5}},"too_much":{"cycle":{"predicted_cycles":1}}}
        chosen,decisions,spent=ev.ranked_affordable_candidates(["equal","too_much"],rows,5)
        self.assertEqual(chosen,["equal"])
        self.assertEqual(spent,5)
        self.assertEqual(decisions[0]["action"],"select_next")

    def test_no_candidate_fits_and_skips_do_not_reveal(self):
        data,outcomes,rows,candidates=fixture()
        for row in rows.values(): row["cycle"]["predicted_cycles"]=7.0
        run=ev._run_one(data,"xsim","control","control","Predicted marginal coverage",None,"empty","predicted_cycles",6,outcomes,rows,candidates)
        self.assertEqual(run["selected_ids"],[])
        self.assertEqual(run["stopping_reason"],"no_remaining_candidate_fits_predicted_budget")
        self.assertEqual(run["selected_only_access_log"],[])
        self.assertEqual(len(run["predicted_budget_decisions"]),3)
        self.assertTrue(all(x["action"]=="skip_unaffordable" for x in run["predicted_budget_decisions"]))

    def test_initial_predictions_consume_predicted_budget(self):
        data,outcomes,rows,candidates=fixture()
        rows["a"]["cycle"]["predicted_cycles"]=2.0;rows["b"]["cycle"]["predicted_cycles"]=2.0;rows["c"]["cycle"]["predicted_cycles"]=2.0
        run=ev._run_one(data,"xsim","control","control","Predicted marginal coverage",None,"two_lowest","predicted_cycles",5,outcomes,rows,candidates)
        self.assertEqual(run["selected_ids"],["a","b"])
        self.assertEqual(run["predicted_cycles"],4.0)
        self.assertEqual(run["predicted_budget_decisions"][0]["remaining_before"],1.0)
        self.assertEqual([x["logical_id"] for x in run["selected_only_access_log"]],["a","b"])

    def test_adaptive_policy_reranks_after_selected_reveal(self):
        ids=["a","b","c"]
        data={"ids":ids,"configs":{i:"cfg" for i in ids}}
        rows={i:{"cycle":{"predicted_cycles":1.0},"coverage":[]} for i in ids}
        outcomes={"a":{"logical_id":"a","hits":frozenset({"y"}),"cost":5,"states":{}},
                  "b":{"logical_id":"b","hits":frozenset({"x"}),"cost":5,"states":{}},
                  "c":{"logical_id":"c","hits":frozenset({"y"}),"cost":5,"states":{}}}
        specs={"a":{"x":.99,"y":.10},"b":{"x":.95,"y":.90},"c":{"x":.10,"y":.85}}
        candidates=tuple(PolicyCandidate(i,"xsim",1,"control","cfg",frozenset({"x","y"}),specs[i],{k:"fit" for k in specs[i]},1.0,"fit",1,2) for i in ids)
        run=ev._run_one(data,"xsim","control","control","Predicted marginal coverage",None,"empty","predicted_cycles",2,outcomes,rows,candidates)
        self.assertEqual(run["selected_ids"],["b","c"])
        self.assertEqual(run["steps"][0]["ranking_order"][0],"b")
        self.assertEqual(run["steps"][1]["ranking_order"][0],"c")
        self.assertEqual([x["logical_id"] for x in run["selected_only_access_log"]],["b","c"])

    def test_unselected_outcomes_do_not_change_earlier_selection(self):
        data,outcomes,rows,candidates=fixture()
        first=ev._run_one(data,"xsim","control","control","Random",16501,"empty","test_count",1,outcomes,rows,candidates)
        changed={**outcomes,"c":{**outcomes["c"],"hits":frozenset(),"cost":999}}
        second=ev._run_one(data,"xsim","control","control","Random",16501,"empty","test_count",1,changed,rows,candidates)
        self.assertEqual(first["selected_ids"],second["selected_ids"])
        self.assertEqual(first["selected_only_access_log"],second["selected_only_access_log"])

    def test_initial_state_counts_toward_count_and_observed_cost_budgets(self):
        data,outcomes,rows,candidates=fixture()
        run=ev._run_one(data,"xsim","control","control","Random",16501,"two_lowest","test_count",3,outcomes,rows,candidates)
        self.assertEqual(run["selected_count"],3)
        self.assertEqual(run["selected_ids"][:2],["a","b"])
        initial=ev._run_one(data,"xsim","control","control","Random",16501,"two_lowest","sequential_observed_cycles",7,outcomes,rows,candidates)
        self.assertEqual(initial["initial_observed_cycles"],8)
        self.assertEqual(initial["selected_count"],2)

    def test_test_count_and_sequential_boundary_and_overrun(self):
        data,outcomes,rows,candidates=fixture()
        count=ev._run_one(data,"xsim","control","control","Random",16502,"empty","test_count",2,outcomes,rows,candidates)
        self.assertEqual(count["selected_count"],2)
        exact=ev._run_one(data,"xsim","control","control","Static heuristic",None,"empty","sequential_observed_cycles",3,outcomes,rows,candidates)
        self.assertEqual(exact["observed_cycles"],3)
        self.assertFalse(exact["budget_overrun"])
        over=ev._run_one(data,"xsim","control","control","Static heuristic",None,"empty","sequential_observed_cycles",2,outcomes,rows,candidates)
        self.assertTrue(over["budget_overrun"])
        self.assertEqual(over["stopping_reason"],"observed_cost_budget_reached_or_overrun")

    def test_zero_denominator_and_initial_target_rules(self):
        self.assertEqual(ev._binary_metrics([],[]),{"status":"NOT_EVALUABLE_ZERO_DENOMINATOR","n":0})
        self.assertEqual(ev.required_target_bins(.9,0),0)
        self.assertEqual(ev.required_target_bins(.9,11),10)
        self.assertEqual(ev.required_target_bins(.95,11),11)
        self.assertEqual(ev._targets(2,{"a","b"},{"a","b"}),"initially_satisfied")
        self.assertEqual(ev._targets(3,{"a","b"},{"a"}),"not_attained")
        self.assertIn("unavailable",ev.COVERAGE_STATES)
        self.assertIn("unsupported",ev.COVERAGE_STATES)

    def test_saved_result_validator_checks_artifact_hashes(self):
        with tempfile.TemporaryDirectory() as td:
            out=Path(td)
            protocol=ev.read(ev.PROTOCOL);matrix=ev.build_matrix(protocol);runs=[]
            unique={}
            for cell in matrix["cells"]:
                b=cell["budget"]; p=cell["policy"]
                key=(cell["simulator"],cell["feature_pair"]["coverage"],cell["feature_pair"]["cost"],p["policy"],p["seed"],cell["initial_state"],b["kind"],b["value"])
                unique[key]=(cell,b,p)
            for key,(cell,b,p) in unique.items():
                actual_kind={"predicted_cycles_fraction":"predicted_cycles","sequential_observed_cycles_multiplier":"sequential_observed_cycles"}.get(b["kind"],b["kind"])
                budget=float(b["value"] if b["kind"]=="test_count" else 10)
                steps=[{"round":1,"logical_id":"x","selected_for_initial_state":False,"coverage_gain":0,"new_bins":[],"observed_cycles":1,"predicted_cycles":0,"cumulative_observed_cycles":1,"cumulative_predicted_cycles":0}]
                runs.append({"simulator":key[0],"coverage_feature_set":key[1],"cost_feature_set":key[2],"policy":key[3],"seed":key[4],"initial_state":key[5],"budget_spec":{"kind":b["kind"],"value":b["value"]},"budget_kind":actual_kind,"budget":budget,"selected_ids":["x"],"steps":steps,"selected_count":1,"covered_bin_count":0,"pool_union_count_evaluator_only":0,"required_bins":{"0.9":0,"0.95":0,"1.0":0},"target_status":{"0.9":"initially_satisfied","0.95":"initially_satisfied","1.0":"initially_satisfied"},"observed_cycles":1,"predicted_cycles":0,"initial_observed_cycles":0,"budget_overrun":False,"stopping_reason":"test_count_budget_reached","selected_only_access_log":[{"logical_id":"x","round":0,"authorized":True}]})
            matrix["cells"]=[{**cell,"target_fraction":target} for cell,b,p in unique.values() for target in (.9,.95,1.0)]
            matrix["cell_count"]=5280;matrix["trajectory_count"]=1760
            target_rows=[]
            for run in runs:
                for fraction in (.9,.95,1.0):
                    target_rows.append({"simulator":run["simulator"],"coverage_feature_set":run["coverage_feature_set"],"cost_feature_set":run["cost_feature_set"],"policy":run["policy"],"seed":run["seed"],"initial_state":run["initial_state"],"budget_spec":run["budget_spec"],"target_fraction":fraction,"target_status":"initially_satisfied","required_bins":0,"selected_count":1,"observed_cycles":1})
            docs={"experiment_matrix.json":matrix,"policy_runs.json":{"runs":runs},"predictive_metrics.json":{"records":[{} for _ in range(8)]},"policy_results.json":{"records":target_rows}}
            for name,doc in docs.items(): (out/name).write_text(json.dumps(doc))
            (out/"provenance.json").write_text("{}")
            hashes={n:hashlib.sha256((out/n).read_bytes()).hexdigest() for n in ["experiment_matrix.json","predictive_metrics.json","policy_runs.json","policy_results.json","provenance.json"]}
            (out/"evaluation_report.json").write_text(json.dumps({"artifact_sha256":hashes}))
            from unittest.mock import patch
            with patch.object(ev,"validate_inputs",return_value={}),patch.object(ev,"prediction_metrics",return_value=docs["predictive_metrics.json"]):
                self.assertEqual(ev.validate_result(out)["status"],"PASS")
            (out/"provenance.json").write_text("changed")
            with self.assertRaisesRegex(ValueError,"hash mismatch"):
                with patch.object(ev,"validate_inputs",return_value={}),patch.object(ev,"prediction_metrics",return_value=docs["predictive_metrics.json"]): ev.validate_result(out)


if __name__=="__main__": unittest.main()
