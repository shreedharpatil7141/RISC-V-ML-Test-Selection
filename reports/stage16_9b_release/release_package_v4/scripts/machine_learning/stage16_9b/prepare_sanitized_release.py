"""Build the Stage 16.9C package from v3 with a pinned cache exclusion list."""
from __future__ import annotations

import hashlib
import json
import shutil
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[3]
SOURCE_PACKAGE_REL = Path("reports/stage16_9b_release/release_package_v3")
PACKAGE_REL = Path("reports/stage16_9b_release/release_package_v4")
INDEX_REL = Path("reports/stage16_9b_release/release_inventory_v4.json")
EXCLUSIONS_REL = Path("reports/stage16_9b_release/release_exclusions_v4.json")
SCOPE_PREFIX = (
    "reports/stage16_8b_fetch_fault_engineering/"
    "run_20261119T_mtval_fix_v5/rtl_verilator/build/"
)
SYNC_FILES = (
    "documentation/machine_learning/stage16/STAGE16_IMPLEMENTATION_RECORD.md",
    "documentation/machine_learning/stage16_9b/STAGE16_9B_RELEASE_CLOSEOUT.md",
    "documentation/machine_learning/stage16_9b/SANITIZED_PACKAGE_SCOPE.md",
    "documentation/machine_learning/stage16_9b/VERIFY_RELEASE.md",
    "scripts/machine_learning/stage16_9b/prepare_sanitized_release.py",
    "scripts/machine_learning/stage16_9b/test_prepare_sanitized_release.py",
    "scripts/machine_learning/stage16_9b/test_prepare_sanitized_release.py",
    "scripts/machine_learning/stage16_9b/verify_release.py",
    "scripts/machine_learning/stage16_9b/test_verify_release.py",
)


def sha(path: Path) -> str:
    digest = hashlib.sha256()
    with path.open("rb") as stream:
        for block in iter(lambda: stream.read(1024 * 1024), b""):
            digest.update(block)
    return digest.hexdigest()


def read(path: Path):
    return json.loads(path.read_text(encoding="utf-8"))


def validate_source_package(source: Path, inventory: dict) -> dict:
    manifest_path = source / "release_package_manifest.json"
    manifest = read(manifest_path)
    if sha(manifest_path) != inventory["package_manifest_sha256"]:
        raise ValueError("v3 package manifest differs from authoritative inventory")
    files = {row["path"]: row for row in manifest["files"]}
    actual = {path.relative_to(source).as_posix() for path in source.rglob("*")
              if path.is_file() and path != manifest_path}
    if actual != set(files):
        raise ValueError("v3 source package file set differs from its sealed manifest")
    for rel, row in files.items():
        path = source / rel
        if path.stat().st_size != row["size_bytes"] or sha(path) != row["sha256"]:
            raise ValueError(f"v3 source package content changed: {rel}")
    return manifest


def validated_exclusions(source: Path, exclusion_path: Path) -> list[dict]:
    record = read(exclusion_path)
    rows = record.get("files", [])
    if record.get("schema_id") != "stage16-9c-sanitized-exclusion-manifest-v1":
        raise ValueError("unsupported sanitized exclusion manifest")
    paths = validate_exclusion_rows(rows)
    if record.get("scope_prefix") != SCOPE_PREFIX:
        raise ValueError("exclusion manifest scope does not match the reviewed build directory")
    for row, rel in zip(rows, paths):
        if not rel.startswith(SCOPE_PREFIX):
            raise ValueError(f"exclusion escapes the reviewed build directory: {rel}")
        source_file = source / rel
        canonical = ROOT / rel
        for candidate in (source_file, canonical):
            if not candidate.is_file() or candidate.stat().st_size != row["size_bytes"] or sha(candidate) != row["sha256"]:
                raise ValueError(f"excluded original build output changed or missing: {rel}")
        if row.get("reason") != "rebuildable Verilator generated build/cache output; not a source input or saved-evidence binding":
            raise ValueError(f"unreviewed exclusion reason: {rel}")
    if record.get("excluded_count") != 91 or record.get("excluded_bytes") != sum(x["size_bytes"] for x in rows):
        raise ValueError("exclusion manifest count/size totals are inconsistent")
    return [dict(row, path=path) for row, path in zip(rows, paths)]


def validate_exclusion_rows(rows: list[dict], expected_count: int = 91) -> list[str]:
    paths = [row.get("path", "").replace("\\", "/") for row in rows]
    if len(rows) != expected_count or len(set(paths)) != expected_count:
        raise ValueError(f"expected exactly {expected_count} unique reviewed Verilator build exclusions")
    if any(not path.startswith(SCOPE_PREFIX) for path in paths):
        raise ValueError("exclusion list escapes the reviewed Verilator build directory")
    if any(Path(path).suffix.lower() not in {".cpp", ".d", ".o", ".h", ".mk", ".a", ".dat", ".gch", ""}
           for path in paths):
        raise ValueError("exclusion list contains a non-build-output extension")
    return paths


def _package_records(package: Path) -> list[dict]:
    records = []
    for path in sorted(p for p in package.rglob("*") if p.is_file() and p.name != "release_package_manifest.json"):
        records.append({"path": path.relative_to(package).as_posix(),
                        "size_bytes": path.stat().st_size, "sha256": sha(path)})
    return records


def assemble() -> dict:
    source = ROOT / SOURCE_PACKAGE_REL
    inventory_path = ROOT / "reports/stage16_9b_release/release_inventory_v3.json"
    destination = ROOT / PACKAGE_REL
    index_path = ROOT / INDEX_REL
    if destination.exists() or index_path.exists():
        raise FileExistsError(f"refusing to overwrite sanitized package/index: {destination} / {index_path}")
    source_inventory = read(inventory_path)
    source_manifest = validate_source_package(source, source_inventory)
    exclusions = validated_exclusions(source, ROOT / EXCLUSIONS_REL)
    excluded = {row["path"] for row in exclusions}

    destination.mkdir(parents=True)
    for path in source.rglob("*"):
        if not path.is_file() or path.name == "release_package_manifest.json":
            continue
        rel = path.relative_to(source).as_posix()
        if rel in excluded:
            continue
        target = destination / Path(rel)
        target.parent.mkdir(parents=True, exist_ok=True)
        shutil.copy2(path, target)

    # Refresh only release documentation and tools. Archived evidence remains a
    # byte-for-byte copy from the v3 source package.
    for rel in SYNC_FILES:
        source_file = ROOT / rel
        if not source_file.is_file():
            raise FileNotFoundError(f"sanitized release source is missing: {rel}")
        target = destination / rel
        target.parent.mkdir(parents=True, exist_ok=True)
        shutil.copy2(source_file, target)
    shutil.copy2(ROOT / EXCLUSIONS_REL, destination / "release_exclusions_v4.json")

    records = _package_records(destination)
    lfs = [{"path": row["path"], "sha256": row["sha256"], "size_bytes": row["size_bytes"]}
           for row in records if row["size_bytes"] > 100 * 1024 * 1024]
    manifest = {
        "schema_id": "stage16-9b-release-package-manifest-v1",
        "package_id": "stage16-9b-qualified-release-v1-sanitized-v4",
        "source_package": SOURCE_PACKAGE_REL.as_posix(),
        "source_package_manifest_sha256": sha(source / "release_package_manifest.json"),
        "authoritative_evaluation": "reports/stage16_8c_evaluation/run_predicted_budget_repair_v3",
        "excluded_rebuildable_files_manifest": "release_exclusions_v4.json",
        "excluded_rebuildable_file_count": len(exclusions),
        "excluded_rebuildable_bytes": sum(row["size_bytes"] for row in exclusions),
        "file_count": len(records),
        "content_bytes": sum(row["size_bytes"] for row in records),
        "files": records,
        "lfs_candidates_over_100_mib": lfs,
        "missing_dependencies": [],
    }
    manifest_path = destination / "release_package_manifest.json"
    manifest_path.write_text(json.dumps(manifest, indent=2, sort_keys=True) + "\n", encoding="utf-8", newline="\n")

    external = ["reports/stage16_9b_release/release_exclusions_v4.json",
                *SYNC_FILES]
    package_paths = [f"{PACKAGE_REL.as_posix()}/{row['path']}" for row in records]
    package_paths.append(f"{PACKAGE_REL.as_posix()}/release_package_manifest.json")
    allowlist = sorted(set(package_paths + external + [INDEX_REL.as_posix()]))
    lfs_rows = []
    for row in lfs:
        lfs_rows.append({**row, "repository_path": f"{PACKAGE_REL.as_posix()}/{row['path']}"})
    base = source_inventory
    index = {
        "schema_id": "stage16-9c-release-inventory-v1",
        "package_root": PACKAGE_REL.as_posix(),
        "package_manifest_sha256": sha(manifest_path),
        "package_manifest_bytes": manifest_path.stat().st_size,
        "file_count": len(records),
        "content_bytes": manifest["content_bytes"],
        "missing_dependencies": [],
        "dependency_closure": base["dependency_closure"],
        "original_producer_hashes_location": base["original_producer_hashes_location"],
        "current_verification_tool_sha256": sha(ROOT / "scripts/machine_learning/stage16_9b/verify_release.py"),
        "excluded_rebuildable_files_manifest": "reports/stage16_9b_release/release_exclusions_v4.json",
        "excluded_rebuildable_file_count": len(exclusions),
        "excluded_rebuildable_bytes": sum(row["size_bytes"] for row in exclusions),
        "excluded_rebuildable_artifacts": exclusions,
        "lfs_candidates_over_100_mib": lfs_rows,
        "proposed_git_allowlist": allowlist,
        "allowlist_exclusions": [
            "All 91 listed generated Verilator build/cache outputs; working copies remain preserved.",
            "Compiled XSim cache directories listed in the retained v3 inventory.",
            "Temporary staging copies, release_package_v1/v2, and unrelated owner files.",
        ],
        "fresh_staged_assembly_verification": "pending until staged candidate assembly",
        "git_storage_changes_made": False,
        "scientific_limitations": base["scientific_limitations"],
        "unresolved_reproducibility": base["unresolved_reproducibility"],
    }
    index_path.write_text(json.dumps(index, indent=2, sort_keys=True) + "\n", encoding="utf-8", newline="\n")
    return index


def main() -> int:
    try:
        result = assemble()
        print(json.dumps({key: result[key] for key in (
            "package_root", "package_manifest_sha256", "file_count", "content_bytes",
            "excluded_rebuildable_file_count", "excluded_rebuildable_bytes", "missing_dependencies")}, sort_keys=True))
        return 0
    except Exception as exc:
        print(f"Stage 16.9C package preparation failed: {type(exc).__name__}: {exc}", file=sys.stderr)
        return 2


if __name__ == "__main__":
    raise SystemExit(main())
