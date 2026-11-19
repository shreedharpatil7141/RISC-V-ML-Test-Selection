"""Stage 16.5B auxiliary heuristic inputs from the established static decoder.

This export is separate from the frozen 77-predictor v1.4 feature table.
It reads only the 196 authorized Stage 10 training identities, static image
bytes, and configuration metadata. It never reads coverage labels or costs.
"""
from __future__ import annotations

import argparse
import csv
import hashlib
import json
from pathlib import Path
import sys

ROOT = Path(__file__).resolve().parents[3]
STAGE16_PATH = ROOT / "scripts/machine_learning/stage16"
if str(STAGE16_PATH) not in sys.path:
    sys.path.insert(0, str(STAGE16_PATH))
import static_features  # noqa: E402 - established configuration-aware decoder


SCHEMA_ID = "stage16.5B-static-heuristic-inputs-v1.2"
TAXONOMY = frozenset({
    "add", "sub", "sll", "slt", "sltu", "xor", "srl", "sra", "or", "and",
    "addi", "slli", "slti", "sltiu", "xori", "srli", "srai", "ori", "andi",
    "load", "store", "branch", "direct_jump", "indirect_jump", "lui", "auipc",
    "mul", "mulh", "mulhsu", "mulhu", "div", "divu", "rem", "remu",
    "amoadd", "amoswap", "lr", "sc", "amoxor", "amoor", "amoand", "amomin",
    "amomax", "amominu", "amomaxu", "fence", "fencei", "system", "csr_imm",
    "csr_reg", "hint",
})
SCHEMA_PATH = ROOT / "documentation/machine_learning/stage16/selection_auxiliary_static_v1_2/schema.json"
V12_PROTOCOL = ROOT / "documentation/machine_learning/stage16/protocol_v1_2/protocol.json"
IMAGE_MAP_PATH = ROOT / "reports/stage15_evidence/program_image_map.csv"
STAGE10_FEATURES = ROOT / "reports/stage10_dataset/features.csv"
STAGE10_SPLITS = ROOT / "reports/stage10_dataset/split_assignments.csv"


def sha256_bytes(data: bytes) -> str:
    return hashlib.sha256(data).hexdigest()


def sha256_file(path: Path, *, canonical_text: bool | None = None) -> str:
    raw = path.read_bytes()
    if canonical_text is None:
        canonical_text = path.suffix.lower() in {".py", ".m", ".json", ".csv", ".md", ".txt", ".cmd"}
    if canonical_text:
        raw = raw.replace(b"\r\n", b"\n").replace(b"\r", b"\n")
    return sha256_bytes(raw)


def heuristic_score(classes: list[str] | tuple[str, ...] | set[str], instruction_count: int) -> float:
    if not isinstance(instruction_count, int) or instruction_count < 1:
        raise ValueError("instruction_count must be a positive decoded static count")
    values = set(classes)
    unknown = values - TAXONOMY
    if unknown:
        raise ValueError(f"decoder returned classes outside v1.2 taxonomy: {sorted(unknown)}")
    if not values:
        raise ValueError("at least one decoded semantic opcode class is required")
    return float(len(values)) + 0.01 * min(instruction_count, 100)


def extract_rows(root: Path = ROOT) -> tuple[list[dict], list[dict]]:
    features, _split, mapped, _configs = static_features.load_training_inputs(root)
    if len(features) != 196 or len({r["test_id"] for r in features}) != 196:
        raise ValueError("auxiliary static export requires exactly 196 unique Stage 10 training identities")
    output_rows = []
    image_records = []
    for feature in features:
        logical_id = feature["test_id"]
        config = feature["configuration"]
        row: dict[str, object] = {"logical_id": logical_id, "configuration": config,
                                  "schema_id": SCHEMA_ID, "decoder": "stage16.static_features.extract_static"}
        mapping = mapped.get(logical_id)
        if mapping is None or mapping.get("test_id") != logical_id:
            row.update(_unavailable("missing_image_map_identity"))
            output_rows.append(row)
            continue
        try:
            image_path = static_features.safe_relative(root, mapping["destination"])
            raw = image_path.read_bytes()
            raw_hash = sha256_bytes(raw)
            if raw_hash != mapping["sha256"]:
                raise ValueError("image bytes differ from Stage 15 map SHA-256")
            image_text = raw.decode("ascii")
            memory, payload, _word_ranges = static_features.parse_readmemh(image_text)
            payload_hash = sha256_bytes(payload)
            if payload_hash != feature["image_sha256"]:
                raise ValueError("canonical image payload differs from Stage 10 image identity")
            if len(payload) != int(feature["program_bytes"]):
                raise ValueError("canonical image payload length differs from Stage 10")
            _values, analysis = static_features.extract_static(
                memory, payload, config, include_selection_metadata=True)
            aux = analysis.get("selection_auxiliary")
            if not isinstance(aux, dict):
                raise ValueError("established decoder did not return selection auxiliary metadata")
            status = aux.get("status")
            classes = aux.get("semantic_opcode_classes")
            instruction_count = aux.get("static_instruction_count")
            if status in {"complete", "partial_decode"}:
                if not isinstance(classes, list) or not isinstance(instruction_count, int):
                    raise ValueError("decoder selection metadata is malformed")
                score = heuristic_score(classes, instruction_count)
                if set(classes) - TAXONOMY:
                    raise ValueError("decoder taxonomy differs from the sealed v1.2 taxonomy")
                row.update({"heuristic_status": status, "semantic_opcode_classes": classes,
                            "distinct_decoded_opcode_classes": len(set(classes)),
                            "static_instruction_count": instruction_count,
                            "encoding_category_counts": aux["encoding_category_counts"],
                            "heuristic_score": score,
                            "unavailable_reason": None,
                            "decode_diagnostics": {"analysis_status": analysis.get("analysis_status"),
                                "invalid_encoding_count": len(analysis.get("invalid_encodings", [])),
                                "truncated_encodings": analysis.get("truncated_encodings"),
                                "unresolved_indirect_targets": analysis.get("unresolved_indirect_targets"),
                                "limitations": analysis.get("limitations", [])}})
            else:
                row.update(_unavailable(aux.get("unavailable_reason") or "decoder_reports_unavailable"))
                row["decode_diagnostics"] = {"analysis_status": analysis.get("analysis_status"),
                    "invalid_encoding_count": len(analysis.get("invalid_encodings", [])),
                    "truncated_encodings": analysis.get("truncated_encodings"),
                    "unresolved_indirect_targets": analysis.get("unresolved_indirect_targets"),
                    "limitations": analysis.get("limitations", [])}
            row.update({"image_path": mapping["destination"], "image_raw_sha256": raw_hash,
                        "payload_sha256": payload_hash})
            image_records.append({"logical_id": logical_id, "path": mapping["destination"],
                                  "raw_sha256": raw_hash, "payload_sha256": payload_hash,
                                  "bytes": len(raw)})
        except (OSError, UnicodeError, ValueError, static_features.FeatureError) as exc:
            row.update(_unavailable(f"{type(exc).__name__}:{exc}"))
        output_rows.append(row)
    if {r["logical_id"] for r in output_rows} != {r["test_id"] for r in features}:
        raise AssertionError("auxiliary static export lost or added a training identity")
    return output_rows, image_records


def _unavailable(reason: str) -> dict[str, object]:
    return {"heuristic_status": "unavailable", "semantic_opcode_classes": None,
            "distinct_decoded_opcode_classes": None, "static_instruction_count": None,
            "encoding_category_counts": None, "heuristic_score": None,
            "unavailable_reason": reason, "decode_diagnostics": None}


def _csv_value(value):
    if isinstance(value, (dict, list)):
        return json.dumps(value, sort_keys=True, ensure_ascii=False)
    return value


def export_auxiliary(root: Path, output_dir: Path) -> dict:
    if output_dir.exists():
        raise FileExistsError(f"refusing to overwrite auxiliary output: {output_dir}")
    output_dir.parent.mkdir(parents=True, exist_ok=True)
    output_dir.mkdir()
    rows, image_records = extract_rows(root)
    fields = ["logical_id", "configuration", "schema_id", "decoder", "heuristic_status",
              "semantic_opcode_classes", "distinct_decoded_opcode_classes", "static_instruction_count",
              "encoding_category_counts", "heuristic_score", "unavailable_reason", "decode_diagnostics",
              "image_path", "image_raw_sha256", "payload_sha256"]
    tmp = output_dir / "static_heuristic_inputs.csv.tmp"
    with tmp.open("w", encoding="utf-8", newline="") as stream:
        writer = csv.DictWriter(stream, fieldnames=fields)
        writer.writeheader()
        for row in rows:
            writer.writerow({k: _csv_value(row.get(k)) for k in fields})
    tmp.replace(output_dir / "static_heuristic_inputs.csv")
    parent_protocol_hash = sha256_file(root / "documentation/machine_learning/stage16/protocol_v1_1/protocol.json")
    v12_protocol_hash = sha256_file(root / V12_PROTOCOL.relative_to(root))
    decoder_path = root / "scripts/machine_learning/stage16/static_features.py"
    compressed_decoder = root / "scripts/simulation/rv32c_model.py"
    script_path = Path(__file__).resolve()
    manifest = {"status": "PASS_AUXILIARY_STATIC_EXPORT", "schema_id": SCHEMA_ID,
        "protocol_id": "stage16.2-ml-evaluation-v1.2", "protocol_sha256": v12_protocol_hash,
        "parent_protocol_v1_1_sha256": parent_protocol_hash,
        "feature_schema_77_changed": False, "model_fit_performed": False,
        "labels_or_costs_read": False, "simulator_or_iss_run": False,
        "identity_count": len(rows), "complete_count": sum(r["heuristic_status"] == "complete" for r in rows),
        "partial_decode_count": sum(r["heuristic_status"] == "partial_decode" for r in rows),
        "unavailable_count": sum(r["heuristic_status"] == "unavailable" for r in rows),
        "class_taxonomy": sorted(TAXONOMY),
        "score_formula": "distinct semantic opcode classes + 0.01*min(static_instruction_count,100)",
        "encoding_categories_are_diagnostic_only": True,
        "source_hashes": {"static_heuristic.py": {"canonical_sha256": sha256_file(script_path), "raw_sha256": sha256_file(script_path, canonical_text=False)},
                          "static_features.py": sha256_file(decoder_path),
                          "rv32c_model.py": sha256_file(compressed_decoder)},
        "input_hashes": {"reports/stage10_dataset/features.csv": sha256_file(root / STAGE10_FEATURES.relative_to(root)),
                         "reports/stage10_dataset/split_assignments.csv": sha256_file(root / STAGE10_SPLITS.relative_to(root)),
                         "reports/stage15_evidence/program_image_map.csv": sha256_file(root / IMAGE_MAP_PATH.relative_to(root)),
                         "schema.json": sha256_file(root / SCHEMA_PATH.relative_to(root))},
        "images": image_records,
        "output_hashes": {"static_heuristic_inputs.csv": sha256_file(output_dir / "static_heuristic_inputs.csv"),
                          "bytes": (output_dir / "static_heuristic_inputs.csv").stat().st_size}}
    manifest_tmp = output_dir / "static_heuristic_manifest.json.tmp"
    manifest_tmp.write_text(json.dumps(manifest, indent=2, sort_keys=True) + "\n", encoding="utf-8", newline="\n")
    manifest_tmp.replace(output_dir / "static_heuristic_manifest.json")
    return manifest


def main() -> None:
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("output", help="fresh auxiliary output directory, relative to repository root")
    args = parser.parse_args()
    manifest = export_auxiliary(ROOT, ROOT / args.output)
    print("STAGE16_5B_STATIC_AUXILIARY_EXPORT PASS")
    print(f"rows={manifest['identity_count']} complete={manifest['complete_count']} partial={manifest['partial_decode_count']} unavailable={manifest['unavailable_count']}")


if __name__ == "__main__":
    main()
