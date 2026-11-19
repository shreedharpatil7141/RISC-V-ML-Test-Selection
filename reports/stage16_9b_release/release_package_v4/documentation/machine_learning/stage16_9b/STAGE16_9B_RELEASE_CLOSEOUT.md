# Stage 16.9B release closeout

## Readiness classification

**Scoped saved-artifact correctness: PASS.** The authoritative result is Stage 16.8C repaired successor `reports/stage16_8c_evaluation/run_predicted_budget_repair_v3`; its correction report and standalone validation are included. The package verifier passed both in the working tree and in a fresh copy under `%TEMP%` (`stage16_9b_release_package_v3_copy`). It checked the seals, both 234-entry observation evidence hash sets, campaign and RTL producer snapshots, engineering/ISS gate, repaired-result accounting, and package inventory. It used no fitting, inference, simulator execution, or MATLAB replay.

**Unresolved correctness blockers: none found within the bounded saved-artifact checks.** This does not assert the original v7 predicted-budget behavior was correct; v7 remains the preserved historical source and the repaired successor is selected for release. The retained Stage 16.9A qualification remains part of the record.

**Unresolved reproducibility blockers: full experiment recreation from a clean checkout has not been demonstrated.** Archived seals and commands contain absolute Windows/WSL paths. The package verifier remapped 1,696 recorded path references to package-local bytes and refused unmapped file reads; this proves the saved checks can run from this copied package, not that the original MATLAB inference and simulator campaigns can be rebuilt in a clean checkout. Full model replay and fresh XSim/Verilator reproduction remain separate, toolchain-dependent procedures. Before Git storage changes, select Git LFS or an approved artifact store for the two files above 100 MiB; no storage rule has been changed.

**Scientific limitations (accepted and disclosed, not treated as failed software checks):** negative cycle-prediction R-squared, broad intervals, a small grouped corpus of 18 identities across six families and 15 unique images, no policy-level duplicate-image/family sensitivity, no measured host-runtime savings, and no target-success probability calibration.

## Work completed

Stage 16 implemented configuration-aware static features, grouped coverage and cycle models, frozen selection policies, selected-only reveal controls, and an evaluator for saved observations. The closeout inventory includes the frozen protocols, source/tests, final model freeze and references, corrected preparation and corpus metadata/images, scenario-valid ISS references, final XSim and Verilator evidence, validated observations, and the repaired evaluation and qualification records.

ISS inspection exposed a split-parcel fetch-fault `mtval` mismatch. The corrected producer implements the `pc+2` value for the second-parcel fault while preserving `mepc=pc`; the captured engineering and final XSim/Verilator evidence bind producer revision `split_parcel_mtval_20261119`. Both saved final campaigns report PASS, and their observations pass saved-evidence validation. The archived records and hashes are preserved unchanged.

The study corpus is **18 identities, 15 unique images, and six families**. The corpus correction followed ISS inspection. Corrected RTL was evaluated with models trained on earlier-revision observations. This was an **offline saved-observation policy evaluation**, not live simulator acquisition. The bounded Stage 16.7A acquisition smoke validated orchestration only; it was not a full active-learning effectiveness experiment.

The Stage 16.8C predicted-cycle defect was repaired under the sealed Stage 16.5 rule: an unaffordable ranked candidate is skipped and lower-ranked candidates are still considered. Exactly 640 trajectories and 1,920 target rows were recomputed; 1,120 trajectories and 3,360 rows were reused and validated semantically unchanged. For predicted-cycle targets, attained-within-budget changed from 1,094/1,920 to 1,108/1,920. The 90% and 95% target totals were unchanged (436/640 and 368/640); 100% attainment changed from 290/640 to 304/640. No uniform improvement is demonstrated. Predictive metrics are unchanged; cycle diagnostics remain weak. No host-runtime savings are demonstrated.

Predictive findings are mixed. On the primary control/control pair, micro coverage ROC-AUC/AP were 0.934/0.902; on enriched/enriched they were 0.930/0.845 (n=3,654 labeled bins per view). Macro ROC-AUC over the 36 eligible bins was much lower, 0.611/0.596; macro average precision over 60 eligible bins was 0.606/0.657. Laplace-prevalence fallback applied to 73.4%/69.0% of labeled predictions. Cycle R-squared was -1.38/-1.42 with MAE 16.8/15.9 cycles; the nominal 90% intervals covered 18/18 observations but averaged 260/293 cycles wide. These are descriptive held-out-family results with sparse bins and a small grouped corpus, not calibrated guarantees.

## Supported claims

- Saved XSim and Verilator evidence is bound to the corrected preparation, scenario-valid ISS references, captured producer revision, and observed evidence hashes.
- The repaired saved evaluation passes the bounded independent checks in its saved validation; the unaffected result partition is semantically unchanged.
- Predicted-cycle affordability now follows the frozen skip-and-continue rule, with skipped identities withheld from selected-only reveal logs.

## Unsupported claims

- Clean-checkout recreation of the original inference or simulator runs has not been demonstrated by saved-artifact validation.
- The models do not demonstrate uniform policy improvement, policy robustness to duplicate images/family weighting, target-success probability calibration, or host-runtime savings.
- The bounded acquisition smoke does not establish active-learning effectiveness.

## Authoritative records

- Repaired result: `reports/stage16_8c_evaluation/run_predicted_budget_repair_v3/`
- Correction report: `reports/stage16_8c_evaluation/run_predicted_budget_repair_v3/correction_report.md`
- Standalone validation: `reports/stage16_8c_evaluation/run_predicted_budget_repair_v3/saved_validation.json`
- Historical v7 source: `reports/stage16_8c_evaluation/run_frozen_final_v7/` (not the release-selected result)
- Qualification retained: `reports/stage16_9a_audits/run_final_results_v3/`
- Package inventory: `reports/stage16_9b_release/release_inventory_v3.json`
- Package verification instructions: `documentation/machine_learning/stage16_9b/VERIFY_RELEASE.md`

## Stage 16.9C sanitized release candidate

Package v3 and inventory v3 remain preserved as the Stage 16.9B record. The Stage 16.9C candidate is the separately versioned `reports/stage16_9b_release/release_package_v4`, described by `reports/stage16_9b_release/release_inventory_v4.json`. Its explicit `release_exclusions_v4.json` lists the 91 generated Verilator build outputs removed from the package copy, including their source-package sizes and SHA-256 hashes. The original v3 package and matching working engineering outputs remain unchanged.

These 91 files are generated C++/header/make/dependency/object/archive/precompiled-header products and two generated simulator executables under the captured Verilator build tree. The saved engineering validator consumes the immutable RTL source producer hashes, ISS and RTL logs, traces, trap and coverage sidecars, plus campaign evidence hashes and snapshots; inspection of those validator bindings found no references to the excluded build outputs. The v4 saved-evidence profile verifies every included package file against its package manifest, confirms the exclusion set is exact and absent, rejects any required binding to that build subtree, and then performs the same engineering/ISS, campaign, observation, seal, and repaired-result checks. It does not claim those builds can be reproduced from the package without toolchains.

On Windows, enable long paths in each checkout that materializes the deep archived paths with the repository-local setting `git config core.longpaths true`. Do not set it globally. This addresses Git's long-path attribute lookup warnings; the staged whitespace check also runs with `git -c core.longpaths=true`.

The same scientific limitations and reproduction qualification above continue to apply. The v4 package improves saved-evidence packaging portability only; it does not establish clean-checkout model replay or fresh simulator reproduction.
