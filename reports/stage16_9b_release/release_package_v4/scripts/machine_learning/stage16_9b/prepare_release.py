"""Assemble the bounded, repo-shaped Stage 16 release package and inventory."""
from __future__ import annotations

import hashlib
import json
import shutil
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[3]
PACKAGE = ROOT / "reports/stage16_9b_release/release_package_v3"
INDEX = ROOT / "reports/stage16_9b_release/release_inventory_v3.json"
COMPILED_DIRS = {"obj_dir", "xsim.dir", ".xil", "__pycache__", ".cache", "cache"}
COMPILED_SUFFIXES = {".exe", ".dll", ".so", ".o", ".obj", ".a", ".wdb"}


def sha(path: Path) -> str:
    digest = hashlib.sha256()
    with path.open("rb") as stream:
        for block in iter(lambda: stream.read(1024 * 1024), b""):
            digest.update(block)
    return digest.hexdigest()


def read(path: Path):
    return json.loads(path.read_text(encoding="utf-8"))


def assemble() -> dict:
    if PACKAGE.exists() or INDEX.exists():
        raise FileExistsError(f"refusing to overwrite existing release package/index: {PACKAGE} / {INDEX}")

    selected: set[str] = set()
    excluded: list[dict] = []

    def add_file(rel: str) -> None:
        path = ROOT / Path(rel)
        if not path.is_file():
            raise FileNotFoundError(f"required Stage 16 package dependency is missing: {rel}")
        selected.add(Path(rel).as_posix())

    def add_tree(rel: str, *, simulator_outputs: bool = False) -> None:
        base = ROOT / Path(rel)
        if not base.is_dir():
            raise FileNotFoundError(f"required Stage 16 package directory is missing: {rel}")
        for path in base.rglob("*"):
            if not path.is_file():
                continue
            relative = path.relative_to(base)
            parts = {part.lower() for part in relative.parts}
            reason = None
            if parts & COMPILED_DIRS:
                reason = "compiled simulator/cache directory"
            elif simulator_outputs and path.suffix.lower() in COMPILED_SUFFIXES:
                reason = "compiled simulator artifact"
            if reason:
                excluded.append({"path": (Path(rel) / relative).as_posix(), "reason": reason})
                continue
            add_file((Path(rel) / relative).as_posix())

    # Authoritative evaluation, its explicit v7 source, and the retained v3 qualification.
    for rel in (
        "reports/stage16_8c_evaluation/run_frozen_final_v7",
        "reports/stage16_8c_evaluation/run_predicted_budget_repair_v3",
        "reports/stage16_9a_audits/run_final_results_v3",
        "reports/stage16_8b_preparations/run_20261119T_final18_corrected_preoutcome_v1",
        "reports/stage16_8b_final_observations/run_saved_validation_v6",
        "reports/stage16_8b_references/run_corrected_v165_scenario_checked_iss_v2_mtvalfix",
        "reports/stage16_8b_fetch_fault_engineering/run_20261119T_mtval_fix_v5",
        "reports/stage16_7b_final_models/run_20261118T_final_228_fit_v1_recovered_v4",
    ):
        add_tree(rel)
    for sim in ("xsim", "verilator"):
        add_tree(f"reports/stage16_8b_final_campaigns/run_final_{sim}_v2", simulator_outputs=True)

    # Machine-checkable source/input closure from the exact saved freeze records.
    prep_rel = "reports/stage16_8b_preparations/run_20261119T_final18_corrected_preoutcome_v1"
    prep_freeze = read(ROOT / prep_rel / "evaluation_freeze.json")
    for rel in prep_freeze.get("source_snapshots", {}):
        add_file(rel)

    ref_rel = "reports/stage16_8b_references/run_corrected_v165_scenario_checked_iss_v2_mtvalfix"
    reference_manifest = read(ROOT / ref_rel / "iss_reference_manifest.json")
    for row in reference_manifest.get("producer_sources", []):
        add_file(row["path"])
        add_file((Path(ref_rel) / row["snapshot"]).as_posix())

    engineering_rel = "reports/stage16_8b_fetch_fault_engineering/run_20261119T_mtval_fix_v5"
    engineering_manifest = read(ROOT / engineering_rel / "engineering_manifest.json")
    for rel in engineering_manifest.get("source_hashes", {}):
        add_file(rel)
    for sim in ("xsim", "verilator"):
        rtl_validation = read(ROOT / engineering_rel / f"rtl_{sim}/rtl_validation.json")
        for rel in rtl_validation.get("producer_hashes", {}):
            add_file(rel)
    for rel, expected in read(ROOT / "documentation/machine_learning/stage16/protocol_v1_6_5/protocol.json")[
        "stage16_8a_prospective_evaluation"
    ].get("generator_dependencies", {}).items():
        add_file(rel)

    model_rel = "reports/stage16_7b_final_models/run_20261118T_final_228_fit_v1_recovered_v4"
    model_contract = read(ROOT / model_rel / "run_contract.json")
    for row in model_contract.get("source_hashes", []):
        add_file(row["path"])
    for row in model_contract.get("input_hashes", []):
        add_file(row["path"])

    protocol_path = ROOT / "documentation/machine_learning/stage16/protocol_v1_5/protocol.json"
    protocol = read(protocol_path)
    for category in ("raw_sha256_inputs", "raw_sha256_production_helpers"):
        for rel in protocol["stage16_7b_final_freeze"]["source_and_input_hashes"][category]:
            add_file(rel)

    # Protocol parent chain required by the saved seal verifiers, through v1.5.0.
    protocol_path = ROOT / "documentation/machine_learning/stage16/protocol_v1_6_5/protocol.json"
    while True:
        rel = protocol_path.relative_to(ROOT).as_posix()
        add_file(rel)
        seal = protocol_path.with_name("protocol.sha256")
        add_file(seal.relative_to(ROOT).as_posix())
        record = read(protocol_path)
        if record.get("version") == "1.5.0":
            break
        parent = record.get("parent_protocol", {}).get("path")
        if not parent:
            raise ValueError(f"broken protocol dependency chain at {rel}")
        protocol_path = ROOT / parent
    add_tree("documentation/machine_learning/stage16/protocol_v1_6_5")
    add_tree("documentation/machine_learning/stage16/protocol_v1_5")
    model_parent_rel = read(ROOT / "documentation/machine_learning/stage16/protocol_v1_5/protocol.json")["parent_protocol"]["path"]
    add_file(model_parent_rel)
    add_file((ROOT / model_parent_rel).with_name("protocol.sha256").relative_to(ROOT).as_posix())
    add_file("documentation/machine_learning/stage16/static_features_v1_4/schema.json")

    # Closeout and verifier sources are packaged with their instructions and tests.
    for rel in (
        "documentation/machine_learning/stage16_9b/STAGE16_9B_RELEASE_CLOSEOUT.md",
        "documentation/machine_learning/stage16_9b/VERIFY_RELEASE.md",
        "documentation/machine_learning/stage16/STAGE16_IMPLEMENTATION_RECORD.md",
        "scripts/machine_learning/stage16_9b/prepare_release.py",
        "scripts/machine_learning/stage16_9b/verify_release.py",
        "scripts/machine_learning/stage16_9b/test_verify_release.py",
    ):
        add_file(rel)

    # Include execution sources and focused regression tests for the sealed evaluator/producer chain.
    for rel in (
        "scripts/machine_learning/stage16_5/policy_replay.py",
        "scripts/machine_learning/stage16_5/test_policy_replay.py",
        "scripts/machine_learning/stage16_7b",
        "scripts/machine_learning/stage16_8b",
        "scripts/machine_learning/stage16_8c",
    ):
        if (ROOT / rel).is_dir():
            add_tree(rel)
        else:
            add_file(rel)
    for rel in (
        "scripts/simulation/run_stage6_enabled.py",
        "scripts/simulation/run_stage7_enabled.py",
        "scripts/simulation/run_stage8_enabled.py",
        "scripts/simulation/stage9_run_provenance.py",
        "scripts/simulation/rv32a_model.py",
        "scripts/simulation/rv32c_asm.py",
        "scripts/simulation/rv32_asm.py",
        "scripts/simulation/rv32c_model.py",
        "scripts/simulation/rv32imc_iss.py",
        "scripts/simulation/stage9_coverage.py",
        "scripts/simulation/stage2_lib.py",
        "scripts/simulation/stage5_coverage.py",
        "scripts/simulation/stage4_c_coverage.py",
        "scripts/machine_learning/stage16/static_features.py",
        "scripts/machine_learning/stage16_8b/run_final_xsim.cmd",
        "scripts/machine_learning/stage16_8b/run_final_verilator.cmd",
        "tests/directed/rv32imac_fetch_fault",
        "verification/environment/tb_rv_core.sv",
        "verification/environment/tb_rv_pipe_stage4.sv",
        "verification/environment/tb_rv_stage7.sv",
        "verification/environment/tb_rv_stage8.sv",
    ):
        if (ROOT / rel).is_dir():
            add_tree(rel)
        else:
            add_file(rel)

    if not selected:
        raise ValueError("empty Stage 16 release allowlist")
    missing = [rel for rel in sorted(selected) if not (ROOT / rel).is_file()]
    if missing:
        raise FileNotFoundError(f"missing dependencies: {missing}")

    PACKAGE.mkdir(parents=True)
    records = []
    for rel in sorted(selected):
        source = ROOT / Path(rel)
        destination = PACKAGE / Path(rel)
        destination.parent.mkdir(parents=True, exist_ok=True)
        shutil.copy2(source, destination)
        digest = sha(destination)
        if digest != sha(source):
            raise IOError(f"package copy hash mismatch: {rel}")
        records.append({"path": rel, "size_bytes": destination.stat().st_size, "sha256": digest})

    lfs_limit = 100 * 1024 * 1024
    lfs = [row for row in records if row["size_bytes"] > lfs_limit]
    manifest = {
        "schema_id": "stage16-9b-release-package-manifest-v1",
        "package_id": "stage16-9b-qualified-release-v1",
        "authoritative_evaluation": "reports/stage16_8c_evaluation/run_predicted_budget_repair_v3",
        "file_count": len(records),
        "content_bytes": sum(row["size_bytes"] for row in records),
        "files": records,
        "excluded_compiled_simulator_artifacts": excluded,
        "missing_dependencies": [],
        "lfs_candidates_over_100_mib": lfs,
        "git_storage_changes_made": False,
    }
    manifest_path = PACKAGE / "release_package_manifest.json"
    manifest_path.write_text(json.dumps(manifest, indent=2, sort_keys=True) + "\n", encoding="utf-8", newline="\n")
    index = {
        "schema_id": "stage16-9b-release-inventory-v1",
        "package_root": "reports/stage16_9b_release/release_package_v3",
        "package_manifest_sha256": sha(manifest_path),
        "file_count": len(records),
        "content_bytes": manifest["content_bytes"],
        "package_manifest_bytes": manifest_path.stat().st_size,
        "missing_dependencies": [],
        "excluded_compiled_simulator_artifacts": excluded,
        "lfs_candidates_over_100_mib": lfs,
        "proposed_git_allowlist": [row["path"] for row in records]
        + ["reports/stage16_9b_release/release_package_v1/release_package_manifest.json"],
        "git_add_git_lfs_or_other_storage_changes_made": False,
        "scope_note": "Allowlist is a proposal only; do not stage the staging copy or unrelated owner files.",
    }
    INDEX.parent.mkdir(parents=True, exist_ok=True)
    INDEX.write_text(json.dumps(index, indent=2, sort_keys=True) + "\n", encoding="utf-8", newline="\n")
    return index


def main() -> int:
    try:
        result = assemble()
        concise = {key: value for key, value in result.items()
                   if key not in {"proposed_git_allowlist", "excluded_compiled_simulator_artifacts", "lfs_candidates_over_100_mib"}}
        concise["excluded_compiled_simulator_artifact_count"] = len(result["excluded_compiled_simulator_artifacts"])
        concise["lfs_candidate_count"] = len(result["lfs_candidates_over_100_mib"])
        print(json.dumps(concise, sort_keys=True))
        return 0
    except Exception as exc:
        print(f"Stage 16.9B package preparation failed: {type(exc).__name__}: {exc}", file=sys.stderr)
        return 2


if __name__ == "__main__":
    raise SystemExit(main())
