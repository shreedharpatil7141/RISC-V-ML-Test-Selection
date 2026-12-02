# Evidence index

| Status | Evidence |
|---|---|
| Authoritative | RC tag `stage16-release-v1.0.0-rc1`, the v4 manifest, the corrected paired simulator observations, the Stage 16.7B frozen bundle, and the Stage 16.8C repaired v3 evaluation. [Package manifest](../reports/stage16_9b_release/release_package_v4/release_package_manifest.json) · [Result table](../results/README.md) |
| Historical lineage | The v7 evaluation and qualification are retained alongside their repaired successor. Older tagged milestones and original reports retain their own contexts. [Historical v7 report](../reports/stage16_9b_release/release_package_v4/reports/stage16_8c_evaluation/run_frozen_final_v7/evaluation_report.json) |
| Failed and superseded evidence | Earlier attempts, producer failure receipts and superseded runs preserve the conditions that prompted later repairs. Retain them with their original provenance. The archive in the owner workspace is separate from this integration checkout. |
| Post-release studies | Study reports in the owner workspace under `reports/stage16_post_release` remain separate from the published model, evaluation, and this integration. |
| Legacy convenience view | `final_working` is a legacy convenience view in the owner workspace. The active integration command is `scripts\project.cmd`. |

The integration source map records which published bytes were promoted into active locations. Original producer provenance remains in the immutable v4 package. [Integration record](INTEGRATION.md)
