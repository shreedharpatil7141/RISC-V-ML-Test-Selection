# Methodology

1. Decode static features from test images and configuration. `ml/stages/stage16/static_features.py` provides the extraction functions used by the integration. Supply trusted code ranges and entry metadata for precise instruction analysis when they are available.
2. Keep identities and transitive duplicate groups intact. Historical training and development enter the authorized fit. Historical validation, historical test, pilots, and final evaluation are excluded from that fit.
3. Fit per-bin coverage models and per-view cycle regressors. MATLAB preprocessing, calibration, prediction, and final-fit code is in `ml/stages/`. The freeze preserves applicability, training support, fallback status, and abstentions.
4. Rank by predicted marginal coverage or the declared frozen policy. The selection engine sees recorded predictors and selected-only observations via the evaluator boundary. The full-suite and actual-label greedy policies are evaluator references.
5. Interpret the saved results under their actual setting. The reported coverage denominator is the reachable observed union for one saved pool. Random ties the ML result for two seeds at the same budget. Weak cycle predictions and the small grouped final corpus limit broader claims. The final evidence was collected offline, and live adaptive deployment was outside the evaluation.

The v3 repaired successor is authoritative for reporting. It corrects the predicted-cycle skip-and-continue rule while retaining its historical v7 source and the qualification record. [Evidence index](EVIDENCE.md)
