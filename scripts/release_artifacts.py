"""Resolve and verify published dependencies in this checkout."""
from functools import lru_cache
import hashlib
import json
from pathlib import Path, PurePosixPath
import subprocess
import sys

ROOT = Path(__file__).resolve().parents[1]
PACKAGE = ROOT / "reports/stage16_9b_release/release_package_v4"
MANIFEST_SHA = "20d852aaf6558a482356d0877db20e7654d1bfe8cb5dc1704907067e2d8177d5"
MODEL = "reports/stage16_7b_final_models/run_20261118T_final_228_fit_v1_recovered_v4"
PREP = "reports/stage16_8b_preparations/run_20261119T_final18_corrected_preoutcome_v1"
REPAIR = "reports/stage16_8c_evaluation/run_predicted_budget_repair_v3"
ENGINEERING = "reports/stage16_8b_fetch_fault_engineering/run_20261119T_mtval_fix_v5"
LFS_PREFIX = "version https://git-lfs.github.com/spec/v1"


def digest(path):
    with path.open("rb") as stream:
        return hashlib.file_digest(stream, "sha256").hexdigest()


@lru_cache(maxsize=1)
def manifest():
    path = PACKAGE / "release_package_manifest.json"
    if PACKAGE.resolve() != PACKAGE or not path.is_file():
        raise ValueError(f"Expected the published v4 package at {PACKAGE}. Check out the release tree.")
    if digest(path) != MANIFEST_SHA:
        raise ValueError(f"Published manifest digest differs at {path}. Restore the frozen RC package.")
    doc = json.loads(path.read_bytes())
    entries = {r["path"]: r for r in doc["files"]}
    if len(entries) != doc["file_count"] or doc["authoritative_evaluation"] != REPAIR:
        raise ValueError("Unexpected release manifest inventory or authoritative result.")
    return entries


def local_artifact(relative, *, verify=True):
    entry = manifest().get(relative)
    posix = PurePosixPath(relative)
    if entry is None or posix.is_absolute() or ".." in posix.parts:
        raise ValueError(f"Path is outside the published artifact inventory: {relative}")
    path = PACKAGE / Path(relative)
    if path.resolve() != path or not path.is_file():
        raise ValueError(f"Published artifact missing or redirected: {path}")
    if path.stat().st_size != entry["size_bytes"]:
        if path.stat().st_size < 1024:
            pointer = path.read_bytes().startswith(LFS_PREFIX.encode("ascii"))
        else:
            pointer = False
        if pointer:
            raise ValueError(f"Git LFS pointer at {path}. Materialize the v4 files with git lfs pull and retry.")
        raise ValueError(f"Published artifact size differs: {path}")
    if verify and digest(path) != entry["sha256"]:
        raise ValueError(f"Published artifact SHA-256 differs: {path}")
    return path


def read_json(relative):
    return json.loads(local_artifact(relative).read_bytes())


def source_map():
    mapping = json.loads((ROOT / "docs/integration_sources.json").read_bytes())
    if mapping["package_manifest_sha256"] != MANIFEST_SHA:
        raise ValueError("Integration source map is for a different release package.")
    rows = mapping["files"]
    if len({r["active"] for r in rows}) != len(rows):
        raise ValueError("Duplicate active path in integration mapping.")
    return rows


def verify_active_sources():
    rows = source_map()
    rtl_rows = [r for r in rows if r["active"].startswith("rtl/")]
    if len(rtl_rows) != 8:
        raise ValueError("Expected eight corrected processor sources in the integration map.")
    producer = {sim: read_json(f"{ENGINEERING}/rtl_{sim}/rtl_validation.json")["producer_hashes"]
                for sim in ("xsim", "verilator")}
    for row in rows:
        active = ROOT / row["active"]
        if active.resolve() != active or not active.is_relative_to(ROOT) or not active.is_file():
            raise ValueError(f"Missing or redirected active source: {active}")
        source = local_artifact(row["package"])
        expected = row["sha256"]
        if digest(active) != expected or manifest()[row["package"]]["sha256"] != expected:
            raise ValueError(f"Active source diverged from published {source}: {active}")
        if row in rtl_rows and any(hashes.get(row["package"]) != expected for hashes in producer.values()):
            raise ValueError(f"RTL differs from saved engineering producer: {active}")
    return len(rows), len(rtl_rows)


def verify_release():
    path = local_artifact("scripts/machine_learning/stage16_9b/verify_release.py")
    return subprocess.run([sys.executable, "-I", "-B", str(path)], cwd=PACKAGE, check=False).returncode
