import unittest
import csv
import io

from policy_replay import (
    Evaluator, NotEvaluable, Observation, PolicyCandidate, PolicyState,
    SequentialObservedBudget,
    marginal_gain, normalized_bernoulli_entropy, probability_ambiguity,
    score_order, static_score, take_predicted_cycle_budget,
    take_test_count, target_summary,
)


def cand(name, probs, *, fold=1, sim="xsim", feature="control", cost=10.0,
         statuses=None, applicable=None, opcode=None, count=None):
    bins = frozenset(applicable if applicable is not None else probs)
    return PolicyCandidate(name, sim, fold, feature, "cfg", bins, probs,
                           statuses or {b: "fit" for b in probs}, cost,
                           "fit" if cost is not None else "missing_prediction",
                           opcode, count)


class PolicyReplayTests(unittest.TestCase):
    def test_protocol_dispatch_exact_names_and_unknown_fails_closed(self):
        a = cand("a", {"b": .5}, opcode=2, count=20)
        state = PolicyState("xsim", 1, "control", (a,))
        for name in ("random", "static_heuristic", "predicted_marginal_coverage",
                     "cost_aware", "uncertainty_aware"):
            kwargs = {"seed": 16501} if name == "random" else {}
            if name == "cost_aware": kwargs["alpha"] = 0.5
            self.assertEqual(score_order(state, name, **kwargs), ["a"])
        with self.assertRaises(PermissionError): score_order(state, "full_suite")
        with self.assertRaises(PermissionError): score_order(state, "actual_label_greedy")
        with self.assertRaises(ValueError): score_order(state, "shallow_tree")
        # Hybrid consumes caller-supplied normalized component scores.  The
        # frozen protocol has no normalization rule, so production has no default.
        hstate = PolicyState("xsim", 1, "control", (cand("a", {"x": .25}), cand("b", {"x": .75})))
        normalizer = lambda values: values
        self.assertEqual(score_order(hstate, "hybrid", lambda_=.5, hybrid_normalizer=normalizer)[0], "b")

    def test_expected_marginal_and_uncovered_updates_change_next_choice(self):
        a = cand("a", {"x": .9, "y": .1})
        b = cand("b", {"x": .4, "y": .8})
        self.assertAlmostEqual(marginal_gain(a, frozenset()), 1.0)
        state = PolicyState("xsim", 1, "control", (a, b))
        self.assertEqual(score_order(state, "predicted_marginal_coverage")[0], "b")
        updated = PolicyState("xsim", 1, "control", (a, b), frozenset({"y"}), selected_ids=("b",))
        self.assertEqual(score_order(updated, "predicted_marginal_coverage")[0], "a")

    def test_entropy_and_cost_scaling(self):
        self.assertEqual(normalized_bernoulli_entropy(0), 0)
        self.assertEqual(normalized_bernoulli_entropy(.5), 1)
        a, b = cand("a", {"x": .8}, cost=20), cand("b", {"x": .6}, cost=5)
        state = PolicyState("xsim", 1, "control", (a, b))
        self.assertEqual(score_order(state, "cost_aware", alpha=0)[0], "a")
        self.assertEqual(score_order(state, "cost_aware", alpha=1)[0], "b")
        self.assertEqual(score_order(state, "uncertainty_aware")[0], "b")

    def test_ties_use_stable_id_and_random_declares_seed(self):
        state = PolicyState("xsim", 1, "control", (cand("z", {"b": .5}), cand("a", {"b": .5})))
        self.assertEqual(score_order(state, "predicted_marginal_coverage"), ["a", "z"])
        self.assertEqual(score_order(state, "random", seed=4), score_order(state, "random", seed=4))
        with self.assertRaises(NotEvaluable): score_order(state, "random")

    def test_empty_pool_and_budget_boundaries_and_overrun(self):
        empty = PolicyState("xsim", 1, "control", ())
        self.assertEqual(score_order(empty, "predicted_marginal_coverage"), [])
        self.assertEqual(take_test_count(["a", "b"], 5), ["a", "b"])
        self.assertEqual(take_predicted_cycle_budget(["a", "b"], {"a": 5, "b": 4}, 5), (["a"], 5))
        observed = SequentialObservedBudget(5)
        self.assertTrue(observed.may_execute_next)
        self.assertEqual(observed.record_selected_execution(7), 2)
        self.assertFalse(observed.may_execute_next)
        with self.assertRaises(PermissionError): observed.record_selected_execution(1)

    def test_abstention_missing_probability_and_unsupported_hybrid_are_explicit(self):
        abstain = cand("a", {}, statuses={"x": "explicit_abstention_no_training_labels"}, applicable={"x"})
        state = PolicyState("xsim", 1, "control", (abstain,))
        with self.assertRaises(NotEvaluable): score_order(state, "predicted_marginal_coverage")
        with self.assertRaises(NotEvaluable): score_order(state, "hybrid", lambda_=.5)
        with self.assertRaises(ValueError):
            PolicyCandidate("a", "xsim", 1, "control", "cfg", frozenset({"x"}),
                            {"x": .5}, {"x": "fit", "y": "inapplicable"})

    def test_inapplicable_bins_are_masked_not_scored(self):
        # The bin is absent from the policy-facing applicable target set.
        a = cand("a", {"applicable": .5}, applicable={"applicable"})
        self.assertAlmostEqual(marginal_gain(a, frozenset()), .5)

    def test_static_requires_exact_feature_fields_and_hybrid_requires_normalizer(self):
        a = cand("a", {"x": .5})
        with self.assertRaises(NotEvaluable): static_score(a)
        full = cand("a", {"x": .5}, opcode=3, count=120)
        self.assertAlmostEqual(static_score(full), 4.0)
        with self.assertRaises(NotEvaluable): score_order(PolicyState("xsim", 1, "control", (full,)), "hybrid", lambda_=.25)

    def test_selected_only_reveal_and_oracle_is_separate(self):
        ev = Evaluator({"a": Observation(frozenset({"x"}), 8, {"x": "observed_hit"}),
                        "b": Observation(frozenset(), 4, {"x": "observed_zero"})})
        with self.assertRaises(PermissionError): ev.reveal_selected("a", run_id="r", protocol_id="p", role="smoke", timestamp="t")
        ev.authorize_execution("a")
        self.assertEqual(ev.reveal_selected("a", run_id="r", protocol_id="p", role="smoke", timestamp="t").hits, frozenset({"x"}))
        self.assertEqual(ev.greedy_actual_label_reference(["a", "b"])[0], "a")
        with self.assertRaises(PermissionError): score_order(PolicyState("xsim", 1, "control", (cand("a", {"x": .5}),)), "actual_label_greedy")

    def test_fold_identity_alignment_and_duplicate_rejection(self):
        a = cand("a", {"x": .2}, fold=2)
        with self.assertRaises(ValueError): PolicyState("xsim", 1, "control", (a,))
        with self.assertRaises(ValueError): PolicyState("xsim", 1, "control", (cand("a", {"x": .2}), cand("a", {"x": .3})))
        with self.assertRaises(ValueError): cand("b", {"x": .2, "outside": .4}, applicable={"x"})

    def test_target_initial_and_unattained_states(self):
        rows = target_summary(frozenset({"a", "b"}), frozenset(), frozenset({"a", "b"}))
        self.assertTrue(all(r["target_status"] == "initially_satisfied" for r in rows))
        rows = target_summary(frozenset(), frozenset(), frozenset({"a", "b"}))
        self.assertTrue(all(r["target_status"] == "not_attained" for r in rows))
        unknown = target_summary(frozenset(), frozenset(), frozenset({"a"}), evidence_complete=False)
        self.assertEqual(unknown[0]["target_status"], "not_evaluable")

    def test_deterministic_replay_and_csv_round_trip(self):
        state = PolicyState("xsim", 1, "control", (cand("b", {"x": .2}), cand("a", {"x": .7})))
        first = score_order(state, "random", seed=16501)
        second = score_order(state, "random", seed=16501)
        self.assertEqual(first, second)
        stream = io.StringIO(newline="")
        writer = csv.DictWriter(stream, fieldnames=["logical_id", "selected", "score"])
        writer.writeheader(); writer.writerow({"logical_id": first[0], "selected": True, "score": .7})
        stream.seek(0)
        reread = list(csv.DictReader(stream))
        self.assertEqual(reread[0]["logical_id"], first[0])
        self.assertEqual(reread[0]["selected"], "True")

    def test_policy_inputs_are_immutable(self):
        probs = {"x": .5}; statuses = {"x": "fit"}
        a = cand("a", probs, statuses=statuses)
        probs["x"] = .99; statuses["x"] = "explicit_abstention_no_training_labels"
        self.assertEqual(a.probabilities["x"], .5)
        self.assertEqual(a.prediction_status["x"], "fit")
        with self.assertRaises(TypeError): a.probabilities["x"] = .2


if __name__ == "__main__":
    unittest.main()
