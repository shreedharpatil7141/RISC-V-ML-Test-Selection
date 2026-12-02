"""Read a matched comparison from the authoritative saved repair."""
import csv
import json
from scripts.release_artifacts import REPAIR, ROOT, read_json

COLUMNS = ("policy", "seed", "budget", "selected_count", "covered_bin_count", "pool_union_count_evaluator_only")


def saved_comparison():
    evaluation = read_json(f"{REPAIR}/evaluation_report.json")
    if evaluation["successor_directory"].replace("\\", "/") != REPAIR or evaluation["status"] != "PASS":
        raise ValueError("Unexpected result authority or saved status.")
    source = read_json(f"{REPAIR}/policy_results.json")["records"]
    rows = []
    keys = [("Full-suite reference", None, 20), ("Predicted marginal coverage", None, 10)]
    keys.extend(("Random", seed, 10) for seed in (16501, 16502, 16503))
    for policy, seed, budget in keys:
        matching = [r for r in source if r["simulator"] == "xsim"
                    and r["coverage_feature_set"] == r["cost_feature_set"] == "control"
                    and r["initial_state"] == "empty" and r["budget_kind"] == "test_count"
                    and r["target_fraction"] == 1.0
                    and (r["policy"], r["seed"], r["budget"]) == (policy, seed, budget)]
        if len(matching) != 1:
            raise ValueError(f"Expected one authoritative result for {policy}, seed {seed}.")
        rows.append({field: matching[0][field] for field in COLUMNS})
    return evaluation, rows


def check_table(rows):
    path = ROOT / "results/coverage_at_10.csv"
    with path.open(encoding="utf-8", newline="") as stream:
        table = list(csv.DictReader(stream))
    expected = [{key: "" if value is None else str(value) for key, value in row.items()} for row in rows]
    if table != expected:
        raise ValueError("The concise result table differs from the authoritative repair rows.")


def show_demo():
    evaluation, rows = saved_comparison()
    check_table(rows)
    print("Saved-result replay | XSim | control/control | empty initial state")
    print(f"Source: {REPAIR}/policy_results.json")
    print(f"Final corpus: {evaluation['identity_count']} identities, {evaluation['unique_image_count']} unique images, "
          f"{evaluation['family_count']} families")
    print(f"{'Policy':30} {'Seed':>8} {'Tests selected':>15} {'Observed bins':>15}")
    for row in rows:
        name = row["policy"]
        seed = row["seed"] if row["seed"] is not None else "-"
        coverage = f"{row['covered_bin_count']}/{row['pool_union_count_evaluator_only']}"
        print(f"{name:30} {seed:>8} {row['selected_count']:>15} {coverage:>15}")
    print("The denominator is the 60-bin observed union for this pool.")
    print("Random also reached 60/60 at the 10-test budget for seeds 16502 and 16503.")
    print(f"Release readiness: {evaluation['release_readiness']}")
