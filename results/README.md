# Authoritative saved results

[coverage_at_10.csv](coverage_at_10.csv) is a compact extraction from the published Stage 16.8C repaired v3 `policy_results.json`. The demo verifies the source hash and compares the table to the exact saved rows. It uses XSim, control/control, an empty initial selection, and a target of the full observed 60-bin union. The full-suite reference selected 18 identities under its recorded budget of 20. Predicted marginal coverage used 10 and reached the same 60 bins. Random reached 60 at 10 in seeds 16502 and 16503.

| Policy | Selected tests | Observed bins |
|---|---:|---:|
| Full-suite reference | 18 | 60/60 |
| Predicted marginal coverage | 10 | 60/60 |
| Random 16501 | 10 | 56/60 |
| Random 16502 | 10 | 60/60 |
| Random 16503 | 10 | 60/60 |

Cycle prediction was weak. The package records the retained qualification and offline scope. [Published repaired report](../reports/stage16_9b_release/release_package_v4/reports/stage16_8c_evaluation/run_predicted_budget_repair_v3/evaluation_report.json) · [Qualification](../reports/stage16_9b_release/release_package_v4/reports/stage16_9a_audits/run_final_results_v3/qualification_record.json)
