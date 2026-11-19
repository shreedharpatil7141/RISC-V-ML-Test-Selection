"""Verify the packaged Stage 16 saved artifacts without fitting or executing tools."""
from __future__ import annotations

import hashlib
import json
import sys
from pathlib import Path, PureWindowsPath

ROOT = Path(__file__).resolve().parents[3]
PACKAGE_MANIFEST = ROOT / "release_package_manifest.json"
EXPECTED = {
    "v7_report_sha256": "7d632632f6decd3dec680df4541190274397d3b415c47c039c30b95ce5f733f6",
    "qualification_v3_sha256": "6ba7119352062ddaaef857f83e4d14bcd87f7665887870fc4370f8e6e052e3ce",
    "repair_report_sha256": "1baa083158be8001186352c31854b3a45636f53194b26ae6917e370a64c418c8",
    "repair_correction_sha256": "a7c88c660a5817bb803b128c1acf3093c08bd46a77c8dcbd1a9213eaee09c0a0",
    "xsim_observations_sha256": "40feee8dda3e7c4d0a8dd9564d59256a6e8e4e898f72ab3eb6d36cfa67b69537",
    "verilator_observations_sha256": "f3565940c3689dac47f19e863a447fb2800b1b71bfa01ea4df50917cbda55e42",
}
REPAIR_REL = "reports/stage16_8c_evaluation/run_predicted_budget_repair_v3"
V7_REL = "reports/stage16_8c_evaluation/run_frozen_final_v7"
QUAL_REL = "reports/stage16_9a_audits/run_final_results_v3/qualification_record.json"
PREP_REL = "reports/stage16_8b_preparations/run_20261119T_final18_corrected_preoutcome_v1"
SAVED_REL = "reports/stage16_8b_final_observations/run_saved_validation_v6"
REF_REL = "reports/stage16_8b_references/run_corrected_v165_scenario_checked_iss_v2_mtvalfix"
ENG_REL = "reports/stage16_8b_fetch_fault_engineering/run_20261119T_mtval_fix_v5"
MODEL_REL = "reports/stage16_7b_final_models/run_20261118T_final_228_fit_v1_recovered_v4"
PROJECT_MARKER = "RISC-V-ML-Test-Selection"
EXCLUSIONS_REL = "release_exclusions_v4.json"
EXCLUSION_PREFIX = (
    "reports/stage16_8b_fetch_fault_engineering/"
    "run_20261119T_mtval_fix_v5/rtl_verilator/build/"
)
EXPECTED_EXCLUSION_COUNT = 91
EVIDENCE_BINDING_JSON = (
    "reports/stage16_8b_fetch_fault_engineering/run_20261119T_mtval_fix_v5/engineering_manifest.json",
    "reports/stage16_8b_fetch_fault_engineering/run_20261119T_mtval_fix_v5/rtl_verilator/rtl_validation.json",
    "reports/stage16_8b_fetch_fault_engineering/run_20261119T_mtval_fix_v5/rtl_xsim/rtl_validation.json",
    "reports/stage16_8b_final_observations/run_saved_validation_v6/saved_run_validation.json",
    "reports/stage16_8b_final_observations/run_saved_validation_v6/stage16_8b_xsim_observations.json",
    "reports/stage16_8b_final_observations/run_saved_validation_v6/stage16_8b_verilator_observations.json",
    "reports/stage16_8b_final_campaigns/run_final_xsim_v2/campaign_report.json",
    "reports/stage16_8b_final_campaigns/run_final_verilator_v2/campaign_report.json",
    "reports/stage16_8b_final_campaigns/run_final_xsim_v2/campaign_snapshot/snapshot.json",
    "reports/stage16_8b_final_campaigns/run_final_verilator_v2/campaign_snapshot/snapshot.json",
    "reports/stage16_8b_final_campaigns/run_final_xsim_v2/simulator_output/producer_snapshot/snapshot.json",
    "reports/stage16_8b_final_campaigns/run_final_verilator_v2/simulator_output/producer_snapshot/snapshot.json",
)
EXTERNAL_READS: set[str] = set()
_ORIGINAL_OPEN = Path.open
_ORIGINAL_STAT = Path.stat


def sha(path: Path) -> str:
    digest = hashlib.sha256()
    with path.open("rb") as stream:
        for block in iter(lambda: stream.read(1024 * 1024), b""):
            digest.update(block)
    return digest.hexdigest()


def read(path: Path):
    return json.loads(path.read_text(encoding="utf-8"))


def archived_path(raw: str, *, root: Path = ROOT) -> Path:
    """Resolve an archived absolute record to package files, never the old workspace."""
    win = PureWindowsPath(raw)
    if not win.is_absolute():
        candidate = root / Path(*win.parts)
        if candidate.is_file():
            return candidate
        raise FileNotFoundError(f"archived relative dependency missing in package: {raw}")
    parts = list(win.parts)
    lower = [part.lower() for part in parts]

    # Recovery markers retain the old producer run's absolute checkpoint path.
    if "run_20261118t_final_228_fit_v1" in lower and "checkpoints" in lower:
        at = lower.index("checkpoints")
        suffix = parts[at + 1:]
        candidate = root / Path(MODEL_REL) / "checkpoints" / Path(*suffix)
        if candidate.is_file():
            EXTERNAL_READS.add(raw)
            return candidate
        raise FileNotFoundError(f"recovered package checkpoint copy missing for archived path: {raw}")

    # Windows records refer to the producer's former checkout. Anchor by
    # repository-relative tree name; don't consult the archived drive path.
    if PROJECT_MARKER.lower() in lower:
        at = lower.index(PROJECT_MARKER.lower()) + 1
        suffix = parts[at:]
    else:
        anchors = {"reports", "scripts", "documentation", "tests", "verification", "rtl"}
        at = next((i for i, part in enumerate(lower) if part in anchors), None)
        if at is None:
            raise ValueError(f"unmapped archived absolute path; refusing external read: {raw}")
        suffix = parts[at:]
    candidate = root / Path(*suffix)
    if not candidate.is_file():
        raise FileNotFoundError(f"archived dependency not present in package: {raw} -> {candidate.relative_to(root)}")
    EXTERNAL_READS.add(raw)
    return candidate


def _package_local_path(path: Path) -> Path:
    # The sealed v1 model run has absolute checkpoint artifact_path fields.
    # Map all such reads to the exact recovered local checkpoint copy.
    try:
        path.relative_to(ROOT)
        return path
    except ValueError:
        pass
    raw = str(path)
    return archived_path(raw)


def install_no_external_read_guard() -> None:
    def guarded_open(self, *args, **kwargs):
        target = _package_local_path(self)
        return _ORIGINAL_OPEN(target, *args, **kwargs)

    def guarded_stat(self, *args, **kwargs):
        target = _package_local_path(self)
        return _ORIGINAL_STAT(target, *args, **kwargs)

    Path.open = guarded_open
    Path.stat = guarded_stat


def verify_package_manifest() -> dict:
    manifest = read(PACKAGE_MANIFEST)
    if manifest.get("schema_id") != "stage16-9b-release-package-manifest-v1":
        raise ValueError("unsupported or missing package manifest")
    listed = {row["path"]: row for row in manifest.get("files", [])}
    if len(listed) != manifest.get("file_count"):
        raise ValueError("package manifest has duplicate or incomplete file keys")
    actual = {
        path.relative_to(ROOT).as_posix()
        for path in ROOT.rglob("*")
        if path.is_file() and path != PACKAGE_MANIFEST
    }
    if actual != set(listed):
        missing = sorted(set(listed) - actual)[:10]
        extra = sorted(actual - set(listed))[:10]
        raise ValueError(f"package file set differs from manifest; missing={missing}; extra={extra}")
    total = 0
    for rel, item in listed.items():
        path = ROOT / Path(rel)
        if path.stat().st_size != item["size_bytes"] or sha(path) != item["sha256"]:
            raise ValueError(f"package hash/size mismatch: {rel}")
        total += item["size_bytes"]
    if total != manifest.get("content_bytes"):
        raise ValueError("package byte total differs from its manifest")
    return {"file_count": len(listed), "content_bytes": total, "manifest_sha256": sha(PACKAGE_MANIFEST)}


def verify_exclusion_profile(root: Path = ROOT) -> dict:
    """Prove the v4 omission list is explicit and outside saved-evidence bindings."""
    manifest = read(root / "release_package_manifest.json")
    if manifest.get("excluded_rebuildable_files_manifest") != EXCLUSIONS_REL:
        raise ValueError("package manifest does not bind the v4 rebuildable-file exclusion list")
    exclusion_path = root / EXCLUSIONS_REL
    exclusion = read(exclusion_path)
    rows = exclusion.get("files", [])
    paths = [row.get("path", "") for row in rows]
    if exclusion.get("schema_id") != "stage16-9c-sanitized-exclusion-manifest-v1":
        raise ValueError("unsupported v4 exclusion manifest")
    if len(rows) != EXPECTED_EXCLUSION_COUNT or len(set(paths)) != len(paths):
        raise ValueError("v4 exclusion list has wrong count or duplicate paths")
    byte_total = 0
    for row in rows:
        rel = row["path"].replace("\\", "/")
        if not rel.startswith(EXCLUSION_PREFIX):
            raise ValueError(f"v4 exclusion escapes the reviewed Verilator build scope: {rel}")
        if (root / Path(rel)).exists():
            raise ValueError(f"excluded rebuildable file unexpectedly exists in package: {rel}")
        if len(row.get("sha256", "")) != 64 or row.get("size_bytes", -1) < 0:
            raise ValueError(f"malformed v4 exclusion hash/size: {rel}")
        byte_total += row["size_bytes"]
    if exclusion.get("excluded_count") != len(rows) or exclusion.get("excluded_bytes") != byte_total:
        raise ValueError("v4 exclusion manifest count/byte total mismatch")

    # These are the saved records consumed by the evidence verifier below.
    # None may bind to a generated Verilator build output.
    for rel in EVIDENCE_BINDING_JSON:
        payload = json.dumps(read(root / Path(rel)), sort_keys=True).replace("\\", "/").lower()
        if "rtl_verilator/build/" in payload:
            raise ValueError(f"saved evidence validator binds an excluded build output: {rel}")
    return {"excluded_rebuildable_file_count": len(rows),
            "excluded_rebuildable_bytes": byte_total,
            "verification_profile": "saved_evidence_only"}


def verify_campaign_evidence(sim: str, saved_validation: dict, observation: dict, ids: set[str]) -> dict:
    campaign_rel = f"reports/stage16_8b_final_campaigns/run_final_{sim}_v2"
    campaign = ROOT / campaign_rel
    report_path = campaign / "campaign_report.json"
    report = read(report_path)
    record = saved_validation["campaigns"][sim]
    if report.get("status") != "PASS" or report.get("role") != "final_evaluation" or report.get("simulator") != sim:
        raise ValueError(f"{sim} final campaign record does not bind a PASS final-evaluation campaign")
    if report.get("program_count") != 18 or set(report.get("identities", [])) != ids:
        raise ValueError(f"{sim} campaign identity inventory mismatch")
    if report.get("return_code") != 0:
        raise ValueError(f"{sim} campaign return code is not zero")
    if archived_path(record["campaign_report"]) != report_path:
        raise ValueError(f"{sim} saved observation validation points at another campaign report")
    if sha(ROOT / SAVED_REL / f"stage16_8b_{sim}_observations.json") != EXPECTED[f"{sim}_observations_sha256"]:
        raise ValueError(f"{sim} authoritative observation bytes changed")
    if record.get("export_sha256") != EXPECTED[f"{sim}_observations_sha256"] or record.get("status", "PASS") != "PASS":
        raise ValueError(f"{sim} saved validation does not bind the authoritative observation")
    if len(observation.get("evidence_hashes", {})) != 234 or record.get("evidence_hash_count") != 234:
        raise ValueError(f"{sim} expected exactly 234 archived evidence hashes")

    checked = 0
    for key, digest in observation["evidence_hashes"].items():
        win = PureWindowsPath(key)
        if win.parts and win.parts[0].lower() == "simulator_output":
            path = campaign / "simulator_output" / Path(*win.parts[1:])
        elif win.parts and win.parts[0].lower() == "runner_prepared":
            path = campaign / "runner_prepared" / Path(*win.parts[1:])
        else:
            path = archived_path(key)
        if not path.is_file() or sha(path) != digest:
            raise ValueError(f"{sim} saved evidence hash mismatch: {key}")
        checked += 1

    snapshot_path = campaign / "campaign_snapshot/snapshot.json"
    snapshot = read(snapshot_path)
    if archived_path(report["snapshot"]) != snapshot_path:
        raise ValueError(f"{sim} campaign report snapshot path mismatch")
    source_count = 0
    for entry in snapshot.get("files", []):
        path = archived_path(entry["snapshot"])
        if sha(path) != entry["sha256"]:
            raise ValueError(f"{sim} immutable campaign snapshot mismatch: {entry['snapshot']}")
        source_count += 1

    producer_path = campaign / "simulator_output/producer_snapshot/snapshot.json"
    if archived_path(record["producer_snapshot"]) != producer_path:
        raise ValueError(f"{sim} saved validation producer-snapshot path mismatch")
    producer = read(producer_path)
    producer_count = 0
    for entry in producer.get("files", []):
        path = archived_path(entry["snapshot"])
        if sha(path) != entry["sha256"]:
            raise ValueError(f"{sim} immutable RTL producer snapshot mismatch: {entry['snapshot']}")
        producer_count += 1
    return {"campaign_status": "PASS", "evidence_hashes": checked,
            "campaign_snapshot_files": source_count, "rtl_producer_snapshot_files": producer_count}


def run_verification() -> dict:
    package = verify_package_manifest()
    exclusion_profile = verify_exclusion_profile()
    install_no_external_read_guard()

    sys.path[:0] = [str(ROOT / "scripts/machine_learning/stage16_8c"),
                    str(ROOT / "scripts/machine_learning/stage16_8b"),
                    str(ROOT / "scripts/machine_learning/stage16_7b"),
                    str(ROOT / "scripts/machine_learning/stage16_5"),
                    str(ROOT / "scripts/simulation")]
    import repair_predicted_budgets as repair
    import final_campaign

    v7_path = ROOT / V7_REL / "evaluation_report.json"
    qualification_path = ROOT / QUAL_REL
    repair_path = ROOT / REPAIR_REL
    repair_report_path = repair_path / "evaluation_report.json"
    correction_path = repair_path / "correction_report.json"
    if sha(v7_path) != EXPECTED["v7_report_sha256"]:
        raise ValueError("preserved v7 authoritative-source report hash mismatch")
    if sha(qualification_path) != EXPECTED["qualification_v3_sha256"]:
        raise ValueError("preserved Stage 16.9A qualification-v3 hash mismatch")
    if sha(repair_report_path) != EXPECTED["repair_report_sha256"]:
        raise ValueError("authoritative Stage 16.8C repair report hash mismatch")
    if sha(correction_path) != EXPECTED["repair_correction_sha256"]:
        raise ValueError("authoritative Stage 16.8C correction report hash mismatch")
    report = read(repair_report_path)
    correction = read(correction_path)
    successor = PureWindowsPath(report.get("successor_directory", "")).as_posix()
    if report.get("status") != "PASS" or successor != REPAIR_REL:
        raise ValueError("repair result is not the selected authoritative successor")
    if report.get("release_readiness") != "HOLD_WITH_LIMITATIONS":
        raise ValueError("release readiness must remain qualified/held")
    validation = read(repair_path / "saved_validation.json")
    if validation.get("status") != "PASS" or validation.get("predicted_trajectories_repaired") != 640 or \
            validation.get("predicted_target_rows_repaired") != 1920:
        raise ValueError("repaired result saved validation is missing or has wrong affected scope")
    if correction.get("affected_predicted_cycle_trajectories") != 640 or \
            correction.get("affected_predicted_cycle_target_rows") != 1920:
        raise ValueError("correction report scope differs from the authorized repair scope")
    if correction.get("original_report_sha256") != EXPECTED["v7_report_sha256"]:
        raise ValueError("repair correction report points at another v7 source")

    saved_validation = read(ROOT / SAVED_REL / "saved_run_validation.json")
    if saved_validation.get("status") != "PASS":
        raise ValueError("saved observation validation is not PASS")
    observations = {}
    ids = set()
    for sim in ("xsim", "verilator"):
        path = ROOT / SAVED_REL / f"stage16_8b_{sim}_observations.json"
        observations[sim] = read(path)
        if observations[sim].get("status") != "VALIDATED_EVALUATOR_CONTROLLED":
            raise ValueError(f"{sim} observation export is not evaluator-controlled and validated")
        if len(observations[sim].get("observations", [])) != 18:
            raise ValueError(f"{sim} observation identity count is not 18")
        identity_set = {item["identity"]["logical_id"] for item in observations[sim]["observations"]}
        if not ids:
            ids = identity_set
        elif ids != identity_set:
            raise ValueError("XSim/Verilator observation identities differ")
        if observations[sim].get("producer_revision") != "split_parcel_mtval_20261119":
            raise ValueError(f"{sim} observation producer revision is not the corrected revision")
    if len(ids) != 18:
        raise ValueError("sealed final identity set does not contain exactly 18 identities")

    campaigns = {}
    for sim in ("xsim", "verilator"):
        campaigns[sim] = verify_campaign_evidence(sim, saved_validation, observations[sim], ids)

    # The existing guarded verifier checks sealed source/image, engineering, ISS,
    # and model/evaluation inputs without launching any simulator.
    _, gate_inputs, gate_seal = final_campaign.gate(
        ROOT / PREP_REL, ROOT / REF_REL, ROOT / ENG_REL)
    if gate_seal.get("program_count") != 18 or gate_seal.get("unique_images") != 15 or \
            gate_seal.get("family_groups") != 6:
        raise ValueError("Stage 16.8B engineering/ISS gate corpus counts mismatch")

    source_report, data, _ = repair.ensure_authority()
    old_runs = repair.read(repair.SOURCE / "policy_runs.json")["runs"]
    old_rows = repair.read(repair.SOURCE / "policy_results.json")["records"]
    repaired_validation = repair.independent_validate(repair_path, data, old_runs, old_rows)
    if repaired_validation.get("status") != "PASS":
        raise ValueError("independent repaired-result validation failed")

    return {
        "status": "PASS",
        "release_readiness": report["release_readiness"],
        "package_file_count": package["file_count"],
        "package_content_bytes": package["content_bytes"],
        **exclusion_profile,
        "authoritative_evaluation": REPAIR_REL,
        "historical_v7_preserved": True,
        "qualification_v3_preserved": True,
        "engineering_iss_gate": "PASS",
        "identities": len(ids),
        "unique_images": 15,
        "family_groups": 6,
        "campaigns": campaigns,
        "repaired_result_validation": repaired_validation,
        "gate_input_count": len(gate_inputs),
        "archived_absolute_path_remappings": len(EXTERNAL_READS),
        "original_producer_hashes_preserved": True,
        "verification_uses_fitting_inference_or_simulation": False,
    }


def main() -> int:
    try:
        result = run_verification()
        print(json.dumps(result, sort_keys=True))
        return 0
    except Exception as exc:
        print(f"Stage 16.9C saved-artifact verification failed: {type(exc).__name__}: {exc}", file=sys.stderr)
        return 2


if __name__ == "__main__":
    raise SystemExit(main())
