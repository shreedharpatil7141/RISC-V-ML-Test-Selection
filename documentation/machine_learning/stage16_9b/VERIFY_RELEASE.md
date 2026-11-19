# Verify the Stage 16.9C sanitized release package

The lightweight saved-evidence verifier checks the exact package file set and hashes, the explicit v4 rebuildable-file exclusion record, Stage 16.7B model and Stage 16.8B evaluation seals, the ISS/RTL engineering gate, both saved observation evidence-hash sets and campaign snapshots, and the authoritative Stage 16.8C repaired result. It performs no fitting, inference, simulator execution, or MATLAB model replay.

From the package root, run in Windows CMD:

```cmd
"%LOCALAPPDATA%\Programs\Python\Python311\python.exe" -B scripts\machine_learning\stage16_9b\verify_release.py
```

Run from the root of `reports\stage16_9b_release\release_package_v4`. The verifier does not use a current checkout as fallback: archived absolute paths are mapped into the package by recorded relative suffix; the one recovered-model checkpoint lineage is mapped to its byte-identical package-local checkpoint copy and rechecked against each marker SHA-256. Any unmapped external read fails closed. Archived seals and source/path records are not rewritten. This verifies saved artifacts in a relocated copy; it is not evidence that full inference or simulator production can be recreated in a clean checkout.

The v4 `release_exclusions_v4.json` enumerates the exact 91 generated Verilator build outputs omitted from the package. The verifier confirms none of those paths is present, none appears in engineering producer hashes, observation evidence hashes, campaign reports, or snapshot bindings, and the saved-evidence gate still passes on all required source, input, log, trace, trap, coverage-sidecar, comparison, and snapshot evidence. The omitted generated products can be rebuilt by Verilator; their absence is not a substitute for any required saved evidence.

For Windows Git checkouts, use the repository-local long-path setting before checkout or verification: `git config core.longpaths true`. This avoids Windows Git's default MAX_PATH behavior for archived nested snapshots. The release workflow does not change global Git configuration.

## Optional full model replay

This is separate from saved-artifact verification and was not run for release preparation. It requires MATLAB R2025a, the Stage 16.7B frozen model bundle, the corrected sealed preparation, the Stage 16.8A inference entry point and its documented MATLAB path setup. Use a new output directory, verify the model/evaluation seals first, and compare the newly generated predictions byte-for-byte or by the exact frozen key/value contract with the saved prediction artifact. Do not overwrite the frozen preparation or model bundle. A fit or an inference replay is not part of the lightweight verifier.

## Optional fresh simulator reproduction

This is also separate and was not run for release preparation. It requires native Vivado/XSim settings for XSim and the recorded Windows System32 WSL executable plus the required Ubuntu distribution for Verilator. Both runs require a fresh output directory and the exact sealed preparation, successful ISS reference manifest, and focused engineering evidence. Use the packaged `scripts\machine_learning\stage16_8b\run_final_xsim.cmd` and `run_final_verilator.cmd` wrappers with explicit absolute output paths. Reproduction should retain the current compiler/tool versions and all logs, reports, traces, sidecars, and failure status. Simulator execution is not implied by a saved PASS record.

## Stored records and limitations

The inventory records original producer hashes separately from the release verification-tool hashes. Historical records with absolute Windows paths remain immutable. The packaging tool lists files larger than the repository host's 100 MiB direct-upload threshold for a Git LFS or approved artifact-store decision. No Git storage rule is changed by this preparation.
