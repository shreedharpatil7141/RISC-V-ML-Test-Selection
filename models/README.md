# Frozen models

Run `scripts\project.cmd models` to verify and locate the frozen MATLAB bundle, its validation predictions, the freeze and bundle manifests, and the corrected saved final predictions. The bundle contains the fitted preprocessing and coverage/cycle model components.

For a fresh Windows Git checkout, use Git LFS. Local setup and a package-scoped download can be run from the repository root:

```cmd
git lfs install --local
git -c core.longpaths=true lfs pull --include="reports/stage16_9b_release/release_package_v4/**" --exclude=""
scripts\project.cmd models
```

With the required files already in the local LFS cache, use `git -c core.longpaths=true lfs checkout "reports/stage16_9b_release/release_package_v4/**"` to materialize them without a download. The access command reports LFS pointers as prerequisites and checks the binary hashes.

Use the inference preflight for the executable and predictor input. The model types require MATLAB R2025a and the Statistics and Machine Learning Toolbox. [Inference usage](../docs/USAGE.md)
