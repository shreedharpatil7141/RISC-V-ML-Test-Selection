# Integration record

Branch `repository-integration-stage16` was created directly from the published Stage 16 RC. The worktree keeps the frozen evidence independently of the owner workspace. The v4 LFS objects were materialized from the shared local cache.

| Published v4 source prefix | Active location |
|---|---|
| `rtl/` | `rtl/`, eight modules checked against both saved engineering producer maps |
| `verification/environment/` | `verification/environment/`, frozen focused testbenches |
| `scripts/simulation/` | `scripts/simulation/`, frozen runner and ISS sources |
| `tests/directed/rv32imac_fetch_fault/` | `tests/directed/rv32imac_fetch_fault/`, focused assembly fixtures |
| `scripts/machine_learning/stage16*/` | `ml/stages/`, selected static, MATLAB fitting and inference, and policy implementation |
| `scripts/machine_learning/stage16_5/test_policy_replay.py` | `tests/integration/test_policy_replay.py`, promoted policy unit tests |

[Per-file source paths and SHA-256 digests](integration_sources.json)

The integration's Git attributes preserve the exact promoted file bytes across checkouts. Only the active integration adds code for artifact access, file integrity, example validation, saved-results presentation, and command dispatch. The archived producer records are untouched. Python module origin checks cover the static extractor, independent decoder, and policy engine. The MATLAB predictor uses the promoted source and the separately hash-bound historical score helper. Native execution matched the sealed predictions byte for byte. Full producer refit and fresh simulation remain unverified. [Native prediction record](prediction_integration_provenance.json)
