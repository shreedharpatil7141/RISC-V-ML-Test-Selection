# RISC-V ML Test Selection

This project evaluates whether static program features and learned coverage predictions can reduce the number of directed verification tests needed to cover a given pool. The active sources in this integration are derived from the frozen Stage 16 RC at `c15e8f99c8ae9ad66b7335eafddeaae052198e21`.

## Processor and verification

The RTL includes a single-cycle reference core and a five-stage pipeline. The verification environment compares instruction retirement, traps, and coverage observations against an independent instruction-set simulator (ISS). Configuration controls the RISC-V extensions in use, including compressed instructions, multiply/divide, atomics, CSRs, and machine-mode behavior. The corrected split-parcel fetch path preserves the faulting instruction PC in `mepc` and reports the inaccessible second parcel at `pc + 2` in `mtval`. [Architecture](docs/ARCHITECTURE.md)

## ML method

Predictors come from test images and declared configuration. The control view uses basic image features. The enriched view adds statically decoded instruction, dependency, and control-flow features. The MATLAB pipeline fits coverage classifiers and cycle regressors with group-aware development splits, training-only preprocessing, and explicit fallbacks and abstentions. The coverage-only policy ranks candidates by predicted marginal gain. Other saved policies use predicted cost or uncertainty, and the evaluator controls access to outcomes during replay. [Methodology](docs/METHODOLOGY.md)

## Prerequisites and quick start

Use Git for Windows, Git LFS, and Python 3.11 or newer. The commands use the per-user Python 3.11 path or the Windows Python launcher. Set `STAGE16_PYTHON_EXE` in CMD to override the executable. From the repository root in Windows CMD, run:

```cmd
scripts\project.cmd demo
scripts\project.cmd verify
scripts\project.cmd inference-preflight
scripts\project.cmd predict --help
scripts\project.cmd tests
```

The demo is a saved-result replay. Verification checks active-source hashes, dataset and result bindings, and the published saved evidence. The inference preflight verifies the local bundle and sealed predictor input and reports the MATLAB executable and active MATLAB paths. The separate prediction command launches native MATLAB on the sealed feature-only batch and validates its saved output. Native MATLAB R2025a inference completed on the sealed feature-only inputs and matched the sealed predictions byte for byte. Full retraining and fresh simulator reproduction remain unverified. The training preflight lists missing legacy refit prerequisites. [Usage and installation](docs/USAGE.md) · [Native prediction validation](docs/prediction_integration_provenance.json)

## Data and model access

```cmd
scripts\project.cmd data training
scripts\project.cmd data development
scripts\project.cmd data evaluation
scripts\project.cmd models
```

The published fit used 196 historical training identities and 32 development identities. The consumed final evaluation data is for saved analysis only. Keep it out of training, preprocessing fitting, calibration, and tuning. The access commands check published hashes and report exact local paths. On a fresh checkout, install Git LFS locally if needed and materialize the v4 payloads. Inference needs MATLAB R2025a and the Statistics and Machine Learning Toolbox. [Data schema and real example](data/README.md) · [Model access and LFS instructions](models/README.md)

## Saved results and limits

In one saved setting, ML preserved the final pool's observed coverage of **60/60 bins** with **10 tests rather than 18**. Random also reached 60/60 at the same 10-test budget for seeds **16502** and **16503**. Seed 16501 reached 56/60. The setting used XSim, control coverage and cost feature views, and an empty initial selection. The denominator is the observed bin union of that pool.

Cycle prediction was weak. The final corpus comprised **18 identities, 15 unique images, and six families**. The comparison used paired saved simulator observations. Live active-learning deployment has not been demonstrated. The published saved checks passed with release readiness **HOLD_WITH_LIMITATIONS**. [Saved results](results/README.md) · [Evidence index](docs/EVIDENCE.md)

## Repository map

| Path | Purpose |
|---|---|
| `rtl/` | Active corrected processor |
| `verification/`, `scripts/simulation/` | Testbenches and runners |
| `ml/` | Active static extractor, model components, and selection engine |
| `data/` | Role-aware manifest tooling, schema, and one real development record |
| `models/` | Verified bundle and prediction access |
| `results/` | Hash-bound saved-result table and reader |
| `scripts/`, `tests/integration/` | Windows entry point and automated checks |
| `docs/` | Architecture, methodology, usage, evidence, and source mapping |

The frozen package at `reports/stage16_9b_release/release_package_v4` retains its original structure and producer provenance. [Integration source mapping](docs/INTEGRATION.md)
