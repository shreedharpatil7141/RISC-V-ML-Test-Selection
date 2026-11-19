#!/usr/bin/env python3
"""Freeze Stage 16.7B final-fit and prospective outcome-access contract."""
from __future__ import annotations
import hashlib
import json
from pathlib import Path

ROOT = Path(__file__).resolve().parents[3]
PARENT_DIR = ROOT / "documentation/machine_learning/stage16/protocol_v1_4_1"
PARENT = PARENT_DIR / "protocol.json"
OUT = ROOT / "documentation/machine_learning/stage16/protocol_v1_5"

INPUTS = [
    "reports/stage10_dataset/manifest.json", "reports/stage10_dataset/features.csv",
    "reports/stage10_dataset/coverage_labels.csv", "reports/stage10_dataset/execution_costs.csv",
    "reports/stage10_dataset/split_assignments.csv", "reports/stage10_dataset/bin_dictionary.csv",
    "reports/stage16_3_static_features_v1_4/manifest.json",
    "reports/stage16_3_static_features_v1_4/features.csv",
    "reports/stage16_3_static_features_v1_4/feature_validity.csv",
    "reports/stage16_3_static_features_v1_4/feature_provenance.csv",
    "documentation/machine_learning/stage16/static_features_v1_4/schema.json",
    "reports/stage16_6b_development/run_20261118T_dev32_v1_3_12/development_manifest.json",
    "reports/stage16_6b_development/run_20261118T_dev32_v1_3_12/pre_execution_metadata.json",
    "reports/stage16_6b_development/run_20261118T_dev32_v1_3_12/duplicate_group_audit.json",
    "reports/stage16_6b_development/run_20261118T_dev32_v1_3_12/static_auxiliary_features.json",
    "reports/stage16_6b_development/run_20261118T_dev32_v1_3_12/iss_reference_manifest.json",
    "reports/stage16_6b_development_observations/run_20261118T_dev32_v1_3_12_xsim.json",
    "reports/stage16_6b_development_observations/run_20261118T_dev32_v1_3_12_verilator.json",
    "reports/stage16_4_screening_comparisons/run_20261118T_corrected_four_family_saved_compare_v4/comparison_manifest.json",
]

HELPERS = [
    "scripts/machine_learning/stage16_4/s16_4_coverage_model_settings.m",
    "scripts/machine_learning/stage16_4/s16_4_tune_coverage.m",
    "scripts/machine_learning/stage16_4/s16_4_fit_coverage.m",
    "scripts/machine_learning/stage16_4/s16_4_predict_coverage.m",
    "scripts/machine_learning/stage16_4/s16_4_preprocess_fit.m",
    "scripts/machine_learning/stage16_4/s16_4_preprocess_apply.m",
    "scripts/machine_learning/stage16_4/s16_4_fit_calibration.m",
    "scripts/machine_learning/stage16_4/s16_4_apply_calibration.m",
    "scripts/machine_learning/stage16_4/s16_4_threshold.m",
    "scripts/machine_learning/stage16_4/s16_4_prediction_uncertainty.m",
    "scripts/machine_learning/stage16_4/s16_4_probability_ambiguity.m",
    "scripts/machine_learning/stage16_4/s16_4_tune_cycle.m",
    "scripts/machine_learning/stage16_4/s16_4_fit_cycle.m",
    "scripts/machine_learning/stage16_4/s16_4_predict_cycle.m",
    "scripts/machine_learning/stage16_4/s16_4_cycle_oof_residuals.m",
    "scripts/machine_learning/stage16_4/s16_4_conformal_radius.m",
    "scripts/machine_learning/stage16_4/s16_4_inner_groups.m",
    "scripts/machine_learning/stage16_4/s16_4_is_recoverable_fit_error.m",
    "scripts/machine_learning/stage16_7a/acquired_replay.py",
    "scripts/machine_learning/stage16_7a/s16_7a_load_training.m",
    "scripts/machine_learning/stage16_7a/stage16_7a_protocol_check.py",
    "scripts/machine_learning/stage16/static_features.py",
    "scripts/simulation/stage9_coverage.py",
]


def raw_sha(path: Path) -> str:
    return hashlib.sha256(path.read_bytes()).hexdigest()


def main() -> None:
    if OUT.exists():
        raise FileExistsError(f"refusing to overwrite Stage 16.7B protocol: {OUT}")
    raw = PARENT.read_bytes()
    parent_hash = hashlib.sha256(raw).hexdigest()
    if parent_hash != (PARENT_DIR / "protocol.sha256").read_text(encoding="ascii").split()[0].lower():
        raise ValueError("Stage 16.7A parent protocol seal mismatch")
    parent = json.loads(raw.decode("utf-8"))
    inputs = {rel: raw_sha(ROOT / rel) for rel in INPUTS}
    helpers = {rel: raw_sha(ROOT / rel) for rel in HELPERS}
    data = dict(parent)
    data["protocol_id"] = "stage16.2-ml-evaluation-v1.5.0"
    data["version"] = "1.5.0"
    data["parent_protocol"] = {
        "path": "documentation/machine_learning/stage16/protocol_v1_4_1/protocol.json",
        "sha256": parent_hash,
        "version": "1.4.1",
    }
    data["amendment_status"] = "FROZEN_BEFORE_PRODUCTION_FINAL_FITTING_AND_BEFORE_FINAL_EVALUATION_GENERATION_OR_ACCESS"
    data["stage16_7b_final_freeze"] = {
        "status": "FROZEN_BEFORE_PRODUCTION_FINAL_FITTING",
        "population": {
            "historical_train": {"logical_identities": 196, "role": "Stage 10 split=train only"},
            "development": {"logical_identities": 32, "include_all": True, "role": "validated Stage 16.6B development observations"},
            "final_fit_union": {"unique_logical_identities": 228, "per_simulator": True},
            "engineering_pilots": {"logical_identities": 8, "include_in_fit": False, "include_in_scored_evaluation": False},
            "historical_validation": {"include_in_fit": False, "outcome_access": "forbidden"},
            "historical_test": {"include_in_fit": False, "outcome_access": "forbidden"},
            "final_evaluation": {"include_in_fit": False, "outcome_access_until_freeze": "forbidden"},
            "round_specific_acquired_model": "Stage 16.7A protocol v1.4.1 acquired-only model; distinct from the final 228-identity fit.",
            "cross_role_lineage": "Keep all transitive components intact. The audited 228-row union has 77 components, including four components shared by historical-train and development roles; those members are training inputs after development-label authorization, never independent evaluation cases.",
        },
        "fit_tasks": {
            "simulators": ["xsim", "verilator"],
            "coverage": "Separate per-simulator, per-feature-set selected inner model for every reachable dictionary target; feature sets control and enriched_v1_4; exactly 277 reachable targets, with explicit inapplicable/unsupported/unavailable/abstention states.",
            "cost": "Separate per-simulator, per-feature-set cycle model; feature sets control and enriched_v1_4.",
            "declared_policy_pairs": parent["feature_cost_combinations"],
            "no_posthoc_pair_selection": True,
        },
        "grouped_selection": {
            "algorithm": "s16_4_inner_groups over the union's transitive component IDs; SHA-256('stage16.2-inner-v1|' + 1 + '|' + component_id), sorted ascending; reserve first max(1,ceil(0.20*component_count)) whole components if at least two fitting components remain.",
            "no_row_split": True,
            "preprocessing": "Fit numeric median imputation, all-missing/constant removal, mean/standard-deviation scaling, and sorted configuration one-hot levels on inner-fit components only for selection; refit on the full authorized target population for deployment. Missing values remain missing until the production preprocessor handles them; no execution-derived inputs.",
            "coverage_model_selection": "Frozen s16_4_tune_coverage: lowest inner-validation Brier; fixed family order smoothed_prevalence_constant, regularized_logistic, shallow_decision_tree, small_random_forest; ties retain first family/grid candidate; numerical-only recoverable errors per s16_4_is_recoverable_fit_error, all dispatch/configuration/data/toolbox errors fatal.",
            "coverage_grid": {"regularized_logistic_lambda": [0.001, 0.01, 0.1], "shallow_decision_tree_max_splits": [4, 8], "small_random_forest_trees": 10, "small_random_forest_min_leaf": [3, 5], "small_random_forest_seeds": [16101, 16102, 16103], "constant_seed": 16101},
            "coverage_rare_support": "If no observed applicable labels, explicit abstention. If fewer than 10 full-population observed applicable labels, fewer than two inner-fit labels, empty inner validation, or single-class inner validation, use s16_4 smoothed prevalence fallback. Nonconstant family fit with single-class fit labels uses s16_4 single-class smoothed constant. No zero-fill for missing/unavailable labels.",
            "calibration": "Use s16_4 Platt calibration only on inner-validation predictions/labels when n>=10 and both classes have >=5; otherwise retain explicit identity calibration status. Final selected model is then refit on all allowed observed labels. Never refit calibration using final-evaluation outcomes.",
            "threshold": "Use s16_4 threshold grid [0.25,0.5,0.75], maximize inner-validation balanced accuracy, ties nearest 0.5 then lower threshold; default 0.5 with explicit status when class support is insufficient.",
            "cost_model_selection": "Frozen s16_4_tune_cycle: minimize inner-validation MAE; ties follow family/grid order median, regularized_ridge lambda [0.001,0.01,0.1], shallow_regression_tree max_splits [4,8] × min_leaf [5,10]. All seeds 16101.",
            "cost_rare_support": "Fit only finite positive observed cycles. No targets means explicit cost abstention; median is the fallback for ridge support<2 or tree support below min_leaf using the production helper.",
            "cycle_interval": "Use s16_4_cycle_oof_residuals on inner-fit groups only with four deterministic transitive-group folds (SHA-256('stage16.4-cycle-cal-v1|' + group_id), size-balanced in sorted order), then s16_4_conformal_radius at nominal 0.90, rank min(n,ceil((n+1)*0.90)). Require >=5 groups and residuals; otherwise interval unavailable. Empirical intervals have no guarantee beyond documented exchangeability/support assumptions.",
            "seed_contract": "Coverage candidate seeds [16101,16102,16103], constant seed 16101; cycle seed 16101; RNG generator twister. Record actual deterministic state and exact helper/source hashes.",
        },
        "inference_and_eligibility": {
            "input_schema": "stage16.7b-predictor-input-v1: logical_id for joins only, known configuration, exact frozen feature schema/order and numeric static values or null missingness; no labels, coverage, ISS/reference trace, observed cycle, simulator result, or future outcome fields.",
            "applicability": "Emit one keyed row for every candidate × simulator × declared coverage/cost feature pair × each of 277 reachable bins. Inapplicable rows are explicit and unscored. Applicable finite probability in [0,1] is eligible. Abstention/unavailable probability is null and ineligible; never zero-imputed. Report matched eligibility and abstention counts.",
            "uncertainty": "Forest disagreement only when the selected saved forest supports it; Bernoulli probability ambiguity remains a separate heuristic. Unsupported uncertainty is explicit and follows Stage 16.5 fixed policy eligibility rule; no calibrated epistemic claim.",
            "cost": "Emit predicted cycles only with valid status; 90% empirical interval only when the grouped residual radius is supported. Future actual cycles are never selection or feasibility inputs. Overruns are recorded after selected outcome reveal.",
            "static_selection": "Persist prediction table and deterministic orders before evaluator outcome access.",
            "adaptive_selection": "Freeze scorer/update algorithm and settings; calculate scores from pre-reveal predictions and revealed history; recompute only after selected outcomes are revealed.",
            "full_pool_union": "Evaluator-only; forbidden in ranking, initialization, model fitting, or policy feasibility.",
            "target_success_probability": "Unvalidated and not exported; no success-probability claim without a separate preregistered and tested method.",
        },
        "final_outcome_access_gate": {
            "required_before_access": "A sealed final bundle manifest must bind protocol v1.5.0, exact bundle/model/preprocessing/calibration/threshold/cost-radius/policy/initial-state/budget/source/input hashes and a complete keyed inference validation PASS.",
            "access_order": "Static predictions/orders are saved and sealed before final outcomes. Adaptive outcomes are revealed only through a selected-identity gate, logged before those labels/costs enter a later update. Final-pool union is evaluator-only.",
            "refuse": ["missing or invalid freeze seal", "model/input/source hash mismatch", "incomplete applicable prediction keys", "duplicate or misaligned identities/bins", "unexplained nonfinite/out-of-range probabilities", "unselected outcome read", "attempt to fit or tune after final access"],
            "final_evaluation_data": "None generated or read in this amendment or bounded tests.",
        },
        "source_and_input_hashes": {"raw_sha256_inputs": {}, "raw_sha256_production_helpers": {}},
        "field_change_log": [
            "Define final model fit as 196 historical training plus all 32 authorized development identities, separate from Stage 16.7A round-specific acquired fits; explicitly exclude pilots, historical validation/test, and final evaluation.",
            "Freeze full-union transitive-group inner selection, fallback, calibration, threshold, and final refit rules using existing Stage 16.4 helpers and grids.",
            "Freeze per-simulator coverage/cost bundles for all four declared control/enriched feature combinations and mark two as primary, two diagnostic.",
            "Define predictor-only input/output schemas, abstention and applicability eligibility, uncertainty labels, static/adaptive order freezing, and the pre-outcome model freeze gate.",
            "Pin current authorized training/development inputs, corrected Stage 16.4 comparison reference, and production helper source bytes; final-evaluation data remain absent.",
        ],
    }
    data["stage16_7b_final_freeze"]["source_and_input_hashes"]["raw_sha256_inputs"] = inputs
    data["stage16_7b_final_freeze"]["source_and_input_hashes"]["raw_sha256_production_helpers"] = helpers
    OUT.mkdir(parents=True)
    protocol_path = OUT / "protocol.json"
    protocol_path.write_text(json.dumps(data, indent=2, ensure_ascii=False, sort_keys=True) + "\n", encoding="utf-8", newline="\n")
    digest = raw_sha(protocol_path)
    (OUT / "protocol.sha256").write_text(f"{digest}  protocol.json\n", encoding="ascii", newline="\n")
    (OUT / "AMENDMENT.md").write_text(
        "# Stage 16.7B prospective final-fit and evaluation-freeze amendment\n\n"
        "This v1.5.0 amendment freezes the final permitted training population, grouped model selection, final refit, predictor-only inference schema, feature/cost combination set, and final-outcome access gate. It was created after the historical Stage 16.4 comparison and Stage 16.7A smoke had been inspected, and before production final fitting or final-evaluation generation/access. It is a historical-development design decision; it is not described as preregistered before those historical results.\n\n"
        "The 196 Stage 10 train identities and all 32 Stage 16.6B development identities are permitted for final fitting. The 8 engineering pilots are excluded; historical validation/test and final-evaluation targets are forbidden. The 77-component transitive grouping, including four cross-role components, is kept intact. All final fitting still requires exact raw input/helper hashes recorded above.\n\n"
        "No production fitting or final-evaluation access occurred while freezing this amendment.\n\n"
        f"Parent v1.4.1 SHA-256: `{parent_hash}`.\n\nProtocol v1.5.0 SHA-256: `{digest}`.\n",
        encoding="utf-8", newline="\n")
    print(f"STAGE16_7B_PROTOCOL FROZEN version=1.5.0 sha256={digest} inputs={len(inputs)} helpers={len(helpers)}")


if __name__ == "__main__":
    main()
