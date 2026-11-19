# Stage 16.9A qualification addendum

## Release decision: HOLD

The bounded audit found a concrete computational policy-fidelity mismatch. The frozen helper at [policy_replay.py](C:/RISC-V-ML-Test-Selection/scripts/machine_learning/stage16_5/policy_replay.py:300) skips an unaffordable candidate and continues down the ranking. The Stage 16.8C evaluator at [evaluate.py](C:/RISC-V-ML-Test-Selection/scripts/machine_learning/stage16_8c/evaluate.py:347) stops the trajectory at the first ranked candidate whose predicted cost would exceed the remaining allowance.

This affects the predicted-cycle mode: **640 trajectories and 1,920 target rows**. Their selected identities, coverage, costs, target statuses, and policy comparisons are provisional. Any aggregate policy rate that combines this mode with other budgets is also provisional. The v7 output is preserved unchanged. No alternative budget behavior was replayed and no affected outcomes were recomputed after identifying the mismatch.

The earlier audit’s selected-only regression passed: mutating all 17 unselected identities’ labels and costs did not change the first adaptive selection, and only the selected identity was revealed. No leakage defect was found in that check.

## Unaffected audited material

The saved seals, hashes, matrix dimensions, predictive metrics, state masks, all 18-row cycle summaries, and family units were checked before this mismatch was identified. Test-count and sequential observed-cycle modes do not use the discrepant predicted-cycle stopping rule. The v7 artifact hash remains the supplied authoritative value.

The saved aggregate equality between Static heuristic and Full-suite reference, and between Hybrid and Predicted marginal coverage, is not selection-sequence equivalence. Saved sequences match in only 8/176 and 44/176 paired trajectories, respectively; target-status vectors match in 176/176 for each pair because statuses are thresholded categories. The previous audit record contains the paired examples and per-mode/per-target tables.

The v7 family fields are ordered **mean evidenced-hit bins per identity, then mean observed cycles**. Direct observation fields confirmed that order; for example, atomic reservation interference is 33 hit bins and 28 cycles per identity. The v7 duplicate/family appendix is descriptive predictive sensitivity only. It contains no policy replay under duplicate-image collapse or family weighting, so duplicate-robust policy conclusions are unsupported.

The results retain 18 identities, 15 unique images, and six families. The correction followed ISS inspection; corrected RTL was evaluated with models trained on earlier-revision observations. Cycle costs are simulator pipeline cycles, not host time. Campaign host-runtime fields are blank, and target-success probabilities are not calibrated.

## Records

- Authoritative v7 report: [evaluation_report.json](C:/RISC-V-ML-Test-Selection/reports/stage16_8c_evaluation/run_frozen_final_v7/evaluation_report.json), SHA-256 `7d632632f6decd3dec680df4541190274397d3b415c47c039c30b95ce5f733f6`.
- Earlier bounded audit and stratified tables: [release_readiness_report.md](C:/RISC-V-ML-Test-Selection/reports/stage16_9a_audits/run_final_results_v2/release_readiness_report.md) and [audit_details.json](C:/RISC-V-ML-Test-Selection/reports/stage16_9a_audits/run_final_results_v2/audit_details.json). Treat predicted-cycle rows and cross-budget aggregates there as provisional under this addendum.
- Machine-readable qualification: [qualification_record.json](C:/RISC-V-ML-Test-Selection/reports/stage16_9a_audits/run_final_results_v3/qualification_record.json).
- Updated audit implementation: [audit.py](C:/RISC-V-ML-Test-Selection/scripts/machine_learning/stage16_9a/audit.py); its source hash is recorded in [implementation_record.json](C:/RISC-V-ML-Test-Selection/reports/stage16_9a_audits/run_final_results_v3/implementation_record.json).
