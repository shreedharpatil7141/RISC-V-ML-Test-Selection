# Usage

Use Windows CMD from the repository root. Install Python 3.11 or later and Git LFS. For a fresh checkout, the model guide gives the package-scoped LFS materialization command. The integration commands resolve their paths from their own checkout and use Python isolated mode. [Model access](../models/README.md)

| Command | Scope |
|---|---|
| `scripts\project.cmd demo` | Reads and verifies five saved rows for the XSim 60-bin comparison |
| `scripts\project.cmd verify` | Checks active source mappings, fit-input bindings, the example, and the full published saved-evidence profile |
| `scripts\project.cmd verify --local-only` | Checks the integration bindings and table |
| `scripts\project.cmd data training` | Verifies and locates historical training inputs and the authorized joined manifest |
| `scripts\project.cmd data development` | Verifies and locates the development population and observations |
| `scripts\project.cmd data evaluation` | Verifies and locates the consumed final-evaluation artifacts |
| `scripts\project.cmd models` | Verifies and locates the materialized model, manifest, freeze and predictions |
| `scripts\project.cmd inference-preflight` | Checks artifact hashes, schema, and the executable path without launching MATLAB. `inference` is a compatibility alias |
| `scripts\project.cmd inference-preflight --require-matlab` | Fails when the executable is missing |
| `scripts\project.cmd predict --help` | Shows the native prediction arguments |
| `scripts\project.cmd predict --output-dir local_runs\predictor_only_owner_v1` | Runs the frozen predictor and validates its saved output |
| `scripts\project.cmd training` | Checks the authorized fit inputs and lists absent producer refit prerequisites |
| `scripts\project.cmd features` | Runs the active static extractor on a saved focused image |
| `scripts\project.cmd runner-help` | Opens argument help for the active focused engineering runner |
| `scripts\project.cmd tests` | Runs the focused Python unit tests. Use `--prediction-only` to select tests that avoid outcome artifacts |

MATLAB preflight accepts `--matlab` or the `STAGE16_MATLAB_EXE` environment variable. The installed executable check does not verify licenses. The [active MATLAB adapter](../ml/run_frozen_inference.m) derives its helper paths from the integration tree and accepts explicit bundle, predictor input, and fresh output paths. For an independently authorized future replay, add the worktree's `ml` directory to MATLAB and call `run_frozen_inference(bundlePath,inputPath,outputPath)`. The output must be outside `reports/`. For a validated replay from Windows CMD, run:

```cmd
scripts\project.cmd predict --matlab "C:\Program Files\MATLAB\R2025a\bin\matlab.exe" --output-dir local_runs\predictor_only_owner_v1
```

Choose a fresh directory for each run. The command accepts only the sealed feature-only batch and the frozen model. It validates feature order, identity keys, applicability, probabilities, cycle estimates, and saved JSON against hash-bound published metadata and frozen predictions. It records the native exit code and logs in the output directory, and propagates a failing exit code. A run has a five-minute MATLAB timeout. The fixed transforms already stored in the bundle are used as published. The positive-class scoring helper comes from a hash-verified historical producer snapshot. A native MATLAB R2025a run completed in 121 seconds and produced a byte-for-byte match with the published prediction JSON. The saved-output check covered 18 identities, 144 candidate/view keys, and 71 ordered features. [Prediction validation and helper provenance](prediction_integration_provenance.json)

The published saved-evidence package has the frozen fit inputs and model artifacts. The full producer refit requires the missing legacy v1.0, v1.1, and v1.3.12 protocol files and seals, plus the static-feature analysis-status sidecar. The training preflight gives their exact paths. Full retraining and fresh simulator reproduction remain unverified. [ML implementation](../ml/README.md)
