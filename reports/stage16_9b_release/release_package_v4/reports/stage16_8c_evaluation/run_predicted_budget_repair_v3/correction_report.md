# Stage 16.8C predicted-cycle budget repair

## Result

**PASS** — separately versioned successor: `reports/stage16_8c_evaluation/run_frozen_final_v7` -> this repair directory.

Original v7 and Stage 16.9A qualification v3 remain unchanged. The repair reran only the affected predicted-cycle trajectories; it did not run simulation, inference, fitting, or the full evaluation.

## Defect and scope

Stage 16.5 `take_predicted_cycle_budget` skips a candidate that does not fit and continues through the ranking. The prior Stage 16.8C evaluator stopped at the first unaffordable candidate. This repair applies the sealed helper, selecting only the first candidate that fits, revealing that selected result, then recomputing adaptive rankings from the selected reveal.

The frozen matrix guard confirmed 640 predicted-cycle trajectories and 1,920 target rows before replay. The other 1,120 trajectories and 3,360 target rows are reused and were checked for semantic equality. The matrix and predictive metrics files are byte-for-byte copies.

## Original versus corrected predicted-cycle outcomes

Denominator is 1,920 target rows in each column; counts are status outcomes, not independent samples.

| Status | Original v7 | Corrected successor | Change |
|---|---:|---:|---:|
| initially_satisfied | 0 | 0 | 0 |
| attained_within_budget | 1094 | 1108 | 14 |
| attained_after_observed_cost_overrun | 0 | 0 | 0 |
| not_attained | 826 | 812 | -14 |
| not_evaluable | 0 | 0 | 0 |

### By target fraction

| Target | Denominator | Original within budget | Corrected within budget | Original not attained | Corrected not attained |
|---:|---:|---:|---:|---:|---:|
| 90% | 640 | 436 | 436 | 204 | 204 |
| 95% | 640 | 368 | 368 | 272 | 272 |
| 100% | 640 | 290 | 304 | 350 | 336 |

Changed selected sequences: 84 of 640 affected trajectories. Policy/seed denominators and comparisons are detailed in `correction_report.json`.

The repair rebuilt target rows and mixed-mode aggregates from corrected affected trajectories plus semantically unchanged unaffected rows. Predicted-cycle spending is still compared to predicted allowances; actual observed cycles are reported separately, and any observed-cost overrun remains explicitly classified after selected execution.

## Unchanged results

Coverage/cycle prediction metrics are copied unchanged from v7. Test-count and sequential observed-cycle trajectories and their target rows are reused unchanged. Their hashes and semantic objects are retained in provenance and checked by the independent repair validator.

## Provenance and remaining limits

Original v7 report SHA-256: `7d632632f6decd3dec680df4541190274397d3b415c47c039c30b95ce5f733f6`.
Original producer/evaluation hashes and distinct repair-tool hashes are recorded separately in `provenance.json`. The v7 qualification remains in place as historical qualification; this successor repairs its predicted-budget defect.

Bounded release-readiness result: **HOLD_WITH_LIMITATIONS**. Remaining blockers are absent policy-level duplicate/family sensitivity, weak cycle diagnostics (negative R-squared and broad intervals), and no measured host-runtime savings or calibrated target-success probability.

No host-runtime savings were measured. Models were trained on earlier-revision observations; correction followed ISS inspection, and corrected RTL was evaluated. The corpus is 18 identities, 15 unique images, six families. No policy-level duplicate/family sensitivity or calibrated target-success probability is established.

This successor is a repaired evaluation artifact, not release packaging. Before release, review the machine-readable validation and the Stage 16.9A qualification record alongside this report.
