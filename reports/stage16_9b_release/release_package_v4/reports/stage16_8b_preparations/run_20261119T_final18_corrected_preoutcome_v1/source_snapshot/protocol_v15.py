"""Strict Stage 16.7B protocol and byte-contract validation."""
from __future__ import annotations
import hashlib
import json
from pathlib import Path

ROOT = Path(__file__).resolve().parents[3]
PROTOCOL = ROOT / "documentation/machine_learning/stage16/protocol_v1_5/protocol.json"


def sha(path: Path) -> str:
    return hashlib.sha256(path.read_bytes()).hexdigest()


def load_frozen_protocol(*, verify_all_bytes: bool = True) -> tuple[dict, str]:
    raw = PROTOCOL.read_bytes()
    digest = hashlib.sha256(raw).hexdigest()
    seal = PROTOCOL.with_name("protocol.sha256").read_text(encoding="ascii").split()[0].lower()
    if digest != seal:
        raise ValueError("Stage 16.7B protocol v1.5.0 seal mismatch")
    data = json.loads(raw.decode("utf-8"))
    if data.get("protocol_id") != "stage16.2-ml-evaluation-v1.5.0" or data.get("version") != "1.5.0":
        raise ValueError("unsupported Stage 16.7B protocol")
    freeze = data.get("stage16_7b_final_freeze", {})
    if freeze.get("status") != "FROZEN_BEFORE_PRODUCTION_FINAL_FITTING":
        raise ValueError("Stage 16.7B final-fit contract is not frozen")
    parent_rel = data["parent_protocol"]["path"]
    parent = ROOT / parent_rel
    if sha(parent) != data["parent_protocol"]["sha256"]:
        raise ValueError("Stage 16.7B parent v1.4.1 seal mismatch")
    hashes = freeze["source_and_input_hashes"]
    if verify_all_bytes:
        for category in ("raw_sha256_inputs", "raw_sha256_production_helpers"):
            for rel, expected in hashes[category].items():
                path = ROOT / rel
                if not path.is_file() or sha(path) != expected:
                    raise ValueError(f"Stage 16.7B frozen {category} mismatch: {rel}")
    return data, digest


if __name__ == "__main__":
    p, h = load_frozen_protocol()
    print(f"STAGE16_7B_PROTOCOL_CHECK PASS version=1.5.0 sha256={h}")
