# Data access and schema

`artifact_catalog.json` lists the manifest-bound artifacts by historical training, development, and consumed final evaluation. Use `scripts\project.cmd data` with an explicit population. The historical source tables contain multiple splits. Fit membership is determined by the frozen authorized row list and the historical split table.

[Real development example](examples/development_example.json) is one unchanged row from the authorized development artifact. Its wrapper stores the exact source path and SHA-256. [JSON schema](schema.json) describes that example. `logical_id` identifies a test program, `group_id` represents a transitive duplicate group, and `role` preserves its development assignment. Feature values are pre-execution numerical predictors or null. Simulator observations retain explicit observed-hit, observed-zero, and inapplicable states. The paired simulator rows refer to the same test identity.

The final population is consumed evaluation evidence. Keep those predictors and observations out of fitting, preprocessing fitting, calibration, and tuning.
