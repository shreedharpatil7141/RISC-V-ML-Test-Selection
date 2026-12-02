# Active ML implementation

- [Static image decoding and feature extraction](stages/stage16/static_features.py) uses the active independent decoder in `scripts/simulation/`.
- [Final fitting routine](stages/stage16_7b/s16_7b_fit_final.m), [training input gate](stages/stage16_7a/s16_7a_load_training.m), and the Stage 16.4 helpers contain the frozen MATLAB fit, preprocessing and calibration logic.
- [Predictor-only MATLAB inference](stages/stage16_7b/s16_7b_infer_final.m) uses explicit bundle, input, and output paths. The [integration MATLAB adapter](run_frozen_inference.m) derives the active helper paths from this worktree.
- [Selection implementation](stages/stage16_5/policy_replay.py) exposes the frozen policies and evaluator interaction. [Public Python adapters](pipeline.py) resolve the local worktree paths.

The supported quick start verifies frozen training inputs and runs the inference preflight. Full producer refit needs the legacy inputs named by `scripts\project.cmd training`. [Methodology](../docs/METHODOLOGY.md)
