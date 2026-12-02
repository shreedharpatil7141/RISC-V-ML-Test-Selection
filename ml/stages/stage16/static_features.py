#!/usr/bin/env python3
"""Deterministic, non-executing RV32 static features for Stage 16.3."""
from __future__ import annotations

import argparse
import csv
import hashlib
import json
import math
import re
import struct
import sys
import tempfile
from collections import Counter, defaultdict, deque
from pathlib import Path
from typing import Iterable

ROOT = Path(__file__).resolve().parents[3]
MACHINE_LEARNING_PATH = ROOT / "scripts/machine_learning"
PROTOCOL = ROOT / "documentation/machine_learning/stage16/protocol_v1/protocol.json"
SEAL = PROTOCOL.with_name("protocol.sha256")
SCHEMA_PATH = ROOT / "documentation/machine_learning/stage16/static_features_v1_4/schema.json"
OUTPUT_DIR = ROOT / "reports/stage16_3_static_features_v1_4"
IMAGE_MAP = ROOT / "reports/stage15_evidence/program_image_map.csv"
STAGE10 = ROOT / "reports/stage10_dataset"
SIM_PATH = ROOT / "scripts/simulation"
if str(SIM_PATH) not in sys.path:
    sys.path.insert(0, str(SIM_PATH))
if str(MACHINE_LEARNING_PATH) not in sys.path:
    sys.path.insert(0, str(MACHINE_LEARNING_PATH))
import rv32c_model  # Pure decoder only; no ISS entry point is imported.


class FeatureError(ValueError):
    def __init__(self, message: str, metadata: dict | None = None):
        super().__init__(message)
        self.metadata = metadata or {}


def canonical_bytes(path: Path) -> bytes:
    data = path.read_bytes()
    if path.suffix.lower() in {".py", ".json", ".csv", ".md", ".txt"}:
        return data.replace(b"\r\n", b"\n").replace(b"\r", b"\n")
    return data


def file_sha256(path: Path) -> str:
    return hashlib.sha256(canonical_bytes(path)).hexdigest()


def text_image_payload(text: str) -> bytes:
    """Stage 10's canonical token-byte representation, used only for its digest."""
    tokens = []
    for line in text.splitlines():
        line = line.split("#", 1)[0].split("//", 1)[0].strip()
        if line: tokens.append(line)
    try:
        return bytes.fromhex("".join(tokens)) if tokens else b""
    except ValueError:
        # Stage 10 falls back to raw bytes for unsupported text such as @N directives.
        return text.encode("ascii")


def parse_readmemh(text: str) -> tuple[dict[int, int], bytes, list[tuple[int, int]]]:
    """Parse 32-bit $readmemh words into address->little-endian bytes.

    @N addresses are 32-bit word indices. Missing word addresses remain gaps.
    Each ordinary token is a zero-extended 32-bit memory word.
    """
    memory: dict[int, int] = {}
    word_address = 0
    ranges: list[tuple[int, int]] = []
    for line_no, raw in enumerate(text.splitlines(), 1):
        line = raw.split("#", 1)[0].split("//", 1)[0]
        for token in line.split():
            if token.startswith("@"):
                try:
                    word_address = int(token[1:], 16)
                except ValueError as exc:
                    raise FeatureError(f"line {line_no}: invalid $readmemh address {token}") from exc
                continue
            if not re.fullmatch(r"[0-9a-fA-F]{1,8}", token):
                raise FeatureError(f"line {line_no}: invalid 32-bit $readmemh word {token!r}")
            value = int(token, 16)
            base = word_address * 4
            for offset, byte in enumerate(value.to_bytes(4, "little")):
                addr = base + offset
                if addr in memory:
                    raise FeatureError(f"line {line_no}: overlapping word at byte address 0x{addr:x}")
                memory[addr] = byte
            ranges.append((base, base + 4))
            word_address += 1
    return memory, text_image_payload(text), ranges


def sx(value: int, bits: int) -> int:
    sign = 1 << (bits - 1)
    value &= (1 << bits) - 1
    return value - (1 << bits) if value & sign else value


def decode32(word: int) -> dict | None:
    """Decode supported standard RV32I/M/A/Zicsr/Zifencei encodings."""
    op = word & 0x7f
    rd, f3 = (word >> 7) & 31, (word >> 12) & 7
    rs1, rs2 = (word >> 15) & 31, (word >> 20) & 31
    f7 = (word >> 25) & 0x7f
    result = {"length": 4, "raw_width": 32, "reads": [], "writes": [], "kind": "other",
              "semantic": "other", "imm": None, "control": None, "target": None,
              "terminal": False, "compressed": False, "extension": "I", "mnemonic": ""}
    if op == 0x33:
        if f7 == 1:
            sems = {0: "mul", 1: "mulh", 2: "mulhsu", 3: "mulhu", 4: "div", 5: "divu", 6: "rem", 7: "remu"}
            result.update(extension="M", semantic=sems[f3], kind="alu", reads=[rs1, rs2], writes=[rd], mnemonic=sems[f3])
        elif f7 in (0, 0x20) and (f7 == 0 or f3 in (0, 5)):
            sems = {0: "sub" if f7 == 0x20 else "add", 1: "sll", 2: "slt", 3: "sltu", 4: "xor", 5: "sra" if f7 == 0x20 else "srl", 6: "or", 7: "and"}
            result.update(semantic=sems[f3], kind="alu", reads=[rs1, rs2], writes=[rd], mnemonic=sems[f3])
        else:
            return None
    elif op == 0x13:
        if f3 == 1 and f7 != 0 or f3 == 5 and f7 not in (0, 0x20):
            return None
        sems = {0: "addi", 1: "slli", 2: "slti", 3: "sltiu", 4: "xori", 5: "srai" if f7 == 0x20 else "srli", 6: "ori", 7: "andi"}
        imm = sx(word >> 20, 12)
        if f3 in (1, 5):
            imm = (word >> 20) & 31
        result.update(semantic=sems[f3], kind="alu", reads=[rs1], writes=[rd], imm=imm, mnemonic=sems[f3])
    elif op == 0x03:
        names = {0: "lb", 1: "lh", 2: "lw", 4: "lbu", 5: "lhu"}
        if f3 not in names: return None
        result.update(kind="load", semantic="load", reads=[rs1], writes=[rd], imm=sx(word >> 20, 12), mnemonic=names[f3])
    elif op == 0x23:
        if f3 not in (0, 1, 2): return None
        imm = sx(((word >> 25) << 5) | ((word >> 7) & 31), 12)
        result.update(kind="store", semantic="store", reads=[rs1, rs2], imm=imm, mnemonic="store")
    elif op == 0x63:
        if f3 not in (0, 1, 4, 5, 6, 7): return None
        raw = (((word >> 31) & 1) << 12) | (((word >> 7) & 1) << 11) | (((word >> 25) & 0x3f) << 5) | (((word >> 8) & 15) << 1)
        imm = sx(raw, 13)
        names = {0: "beq", 1: "bne", 4: "blt", 5: "bge", 6: "bltu", 7: "bgeu"}
        result.update(kind="branch", semantic="branch", reads=[rs1, rs2], imm=imm, control="conditional", mnemonic=names[f3])
    elif op == 0x6f:
        raw = (((word >> 31) & 1) << 20) | (((word >> 12) & 0xff) << 12) | (((word >> 20) & 1) << 11) | (((word >> 21) & 0x3ff) << 1)
        imm = sx(raw, 21)
        result.update(kind="jump", semantic="direct_jump", writes=[rd], imm=imm, control="direct", mnemonic="jal")
    elif op == 0x67:
        if f3 != 0: return None
        result.update(kind="indirect", semantic="indirect_jump", reads=[rs1], writes=[rd], imm=sx(word >> 20, 12), control="indirect", mnemonic="jalr")
    elif op in (0x37, 0x17):
        name = "lui" if op == 0x37 else "auipc"
        result.update(kind="alu", semantic=name, writes=[rd], imm=sx(word & 0xfffff000, 32), mnemonic=name)
    elif op == 0x2f:
        funct5 = (word >> 27) & 31
        names = {0: "amoadd", 1: "amoswap", 2: "lr", 3: "sc", 4: "amoxor", 8: "amoor", 12: "amoand", 16: "amomin", 20: "amomax", 24: "amominu", 28: "amomaxu"}
        if f3 != 2 or funct5 not in names or (funct5 == 2 and rs2 != 0): return None
        name = names[funct5]
        reads = [rs1] + ([] if funct5 == 2 else [rs2])
        result.update(extension="A", kind="atomic", semantic=name, reads=reads, writes=[rd], mnemonic=name)
    elif op == 0x0f:
        if f3 == 0:
            result.update(kind="fence", semantic="fence", mnemonic="fence")
        elif f3 == 1 and rd == 0 and rs1 == 0:
            result.update(extension="Zifencei", kind="fence", semantic="fencei", mnemonic="fence.i")
        else: return None
    elif op == 0x73:
        if f3 == 0:
            # Recognized system instructions terminate local static flow; the trap/return target is unknown.
            if word not in (0x00000073, 0x00100073, 0x30200073, 0x10500073): return None
            system_names = {0x00000073:"ecall", 0x00100073:"ebreak", 0x30200073:"mret", 0x10500073:"wfi"}
            result.update(kind="system", semantic="system", terminal=True, mnemonic=system_names[word])
        elif f3 in (1, 2, 3, 5, 6, 7):
            immediate = f3 >= 5
            result.update(extension="Zicsr", kind="csr", semantic="csr_imm" if immediate else "csr_reg",
                          reads=[] if immediate else [rs1], writes=[rd], imm=rs1 if immediate else None,
                          mnemonic="csr_imm" if immediate else "csr_reg")
        else: return None
    else:
        return None
    return result


def zero_padding(memory: dict[int, int], threshold: int = 4) -> list[tuple[int, int]]:
    zeros = sorted(a for a, b in memory.items() if b == 0)
    runs: list[tuple[int, int]] = []
    if not zeros: return runs
    start = prev = zeros[0]
    for addr in zeros[1:]:
        if addr != prev + 1:
            if prev - start + 1 >= threshold: runs.append((start, prev + 1))
            start = addr
        prev = addr
    if prev - start + 1 >= threshold: runs.append((start, prev + 1))
    return runs


def in_ranges(addr: int, ranges: Iterable[tuple[int, int]]) -> bool:
    return any(start <= addr < end for start, end in ranges)


def mapped_byte_ranges(memory: dict[int, int], addresses: Iterable[int] | None = None) -> list[dict]:
    selected=sorted(memory if addresses is None else set(addresses))
    if not selected: return []
    result=[]; start=prev=selected[0]
    for addr in selected[1:]:
        if addr!=prev+1:
            result.append({"start":start,"end_exclusive":prev+1,"raw_hex":bytes(memory[a] for a in range(start,prev+1)).hex()})
            start=addr
        prev=addr
    result.append({"start":start,"end_exclusive":prev+1,"raw_hex":bytes(memory[a] for a in range(start,prev+1)).hex()})
    return result


def extract_static(memory: dict[int, int], payload: bytes, configuration: str,
                   code_regions: list[tuple[int, int]] | None = None, entry_pc: int = 0,
                   additional_entry_points: list[int] | None = None,
                   include_selection_metadata: bool = False) -> tuple[dict[str, float], dict]:
    """Statically decode reachable instructions only; never executes candidates."""
    if not memory:
        raise FeatureError("empty image has no bytes to analyze")
    padding = zero_padding(memory) if code_regions is None else []
    mapped_runs = []
    addrs = sorted(memory)
    run_start = prev = addrs[0]
    for addr in addrs[1:]:
        if addr != prev + 1:
            mapped_runs.append((run_start, prev + 1)); run_start = addr
        prev = addr
    mapped_runs.append((run_start, prev + 1))
    regions = list(code_regions) if code_regions is not None else mapped_runs
    if not regions or any(end <= start for start, end in regions):
        raise FeatureError("invalid or empty executable-region metadata")
    # Padding is diagnostic only. Excluding a zero run from decoding can cut
    # through a valid instruction (for example, its high byte).
    region_of = lambda a: next(((s, e) for s, e in regions if s <= a < e), None)
    start_pc = entry_pc
    entry_points = [start_pc, *(additional_entry_points or [])]
    if any(region_of(ep) is None or ep not in memory for ep in entry_points):
        raise FeatureError(f"declared/default entry address 0x{start_pc:x} is not in an executable mapped region")
    compressed_enabled = "rv32imc" in configuration or "rv32imac" in configuration
    instructions: dict[int, dict] = {}
    edges: list[tuple[int, int, str]] = []
    invalid: list[dict] = []
    unresolved_indirect = 0
    system_terminators: list[dict] = []
    truncated = 0
    visited: set[int] = set()
    queue = deque(entry_points)
    while queue:
        pc = queue.popleft()
        if pc in visited: continue
        visited.add(pc)
        region = region_of(pc)
        if region is None or pc not in memory:
            continue
        lo, hi = region
        if pc + 1 >= hi or pc + 1 not in memory:
            truncated += 1
            invalid.append({"pc": pc, "reason": "truncated_halfword", "raw_hex": f"{memory.get(pc, 0):02x}"})
            continue
        half = memory[pc] | (memory[pc + 1] << 8)
        # Without C, the architectural instruction width is 32 bits regardless
        # of the low parcel bits. With C, use the shared RVC length decoder.
        ilen_bits = rv32c_model.instruction_length(half) if compressed_enabled else 32
        if ilen_bits is None or ilen_bits > 32:
            truncated += 1
            raw_hex = bytes(memory[a] for a in range(pc, min(pc+6, hi)) if a in memory).hex()
            invalid.append({"pc": pc, "reason": "unsupported_long_prefix", "raw_hex": raw_hex})
            continue
        ilen = ilen_bits // 8
        if pc + ilen > hi or any(a not in memory for a in range(pc, pc + ilen)):
            truncated += 1
            raw_hex = bytes(memory[a] for a in range(pc, min(pc+ilen, hi)) if a in memory).hex()
            invalid.append({"pc": pc, "reason": "truncated_instruction", "raw_hex": raw_hex})
            continue
        if ilen == 2:
            dec = rv32c_model.decode16(half)
            if dec.status not in ("legal", "hint"):
                invalid.append({"pc": pc, "reason": "invalid_compressed:" + dec.status, "raw_hex": half.to_bytes(2,"little").hex()})
                continue
            if dec.status == "hint" or dec.mnemonic == "c.nop":
                ins = {"length": 2, "raw_width": 16, "reads": [], "writes": [], "kind": "hint",
                       "semantic": "hint", "imm": None, "control": None, "target": None,
                       "terminal": False, "compressed": True, "extension": "C", "mnemonic": dec.mnemonic}
            else:
                ins = decode32(dec.expanded)
                if ins is None:
                    invalid.append({"pc": pc, "reason": "compressed_expansion_not_supported", "raw_hex": half.to_bytes(2,"little").hex()})
                    continue
                ins = dict(ins)
                ins.update(length=2, raw_width=16, compressed=True, mnemonic=dec.mnemonic,
                           extension="C" if ins["extension"] == "I" else ins["extension"] + "+C")
        else:
            word = sum(memory[pc + i] << (8 * i) for i in range(4))
            ins = decode32(word)
            if ins is None:
                invalid.append({"pc": pc, "reason": "invalid_or_unsupported_32bit", "raw_hex": word.to_bytes(4,"little").hex()})
                continue
            ins = dict(ins)
        ins["pc"] = pc
        if ins["kind"] == "system" and ins["terminal"]:
            system_terminators.append({"pc": pc, "mnemonic": ins["mnemonic"], "effect": "local_static_flow_terminated; trap/return destination not followed"})
        if ins["control"] in ("conditional", "direct"):
            target = pc + int(ins["imm"] or 0)
            ins["target"] = target
        instructions[pc] = ins
        next_pc = pc + ins["length"]
        successors: list[tuple[int, str]] = []
        if ins["control"] == "conditional":
            successors.extend(((int(ins["target"]), "branch"), (next_pc, "fallthrough")))
        elif ins["control"] == "direct":
            successors.append((int(ins["target"]), "jump"))
            if any(r != 0 for r in ins["writes"]): successors.append((next_pc, "call_fallthrough"))
        elif ins["control"] == "indirect":
            unresolved_indirect += 1
            invalid.append({"pc": pc, "reason": "unresolved_indirect_target", "raw_hex": bytes(memory[a] for a in range(pc,pc+ins["length"])).hex()})
        elif not ins["terminal"]:
            successors.append((next_pc, "fallthrough"))
        for dest, edge_kind in successors:
            edges.append((pc, dest, edge_kind))
            if region_of(dest) is not None and dest in memory:
                queue.append(dest)
            elif edge_kind != "fallthrough":
                raw_hex = bytes(memory[a] for a in range(pc,pc+instructions[pc]["length"])).hex()
                invalid.append({"pc": pc, "reason": "control_target_outside_known_code", "target": dest, "raw_hex": raw_hex})
    if not instructions:
        all_bytes=mapped_byte_ranges(memory)
        metadata={"analysis_status":"failure",
                  "entry_pc":start_pc,
                  "decoded_instruction_bytes":0,
                  "analysis_method":"cfg_reachable_from_image_origin_padding_diagnostic" if code_regions is None else "cfg_reachable_explicit_regions",
                  "code_region_source":"none_in_image_map; conservative static CFG" if code_regions is None else "caller_supplied_pre_execution_metadata",
                  "mapped_byte_count":len(memory),"decoded_instruction_count":0,"invalid_encodings":invalid,
                  "truncated_encodings":truncated,"unresolved_indirect_targets":unresolved_indirect,
                  "unresolved_indirect_target_records":[row for row in invalid if row["reason"]=="unresolved_indirect_target"],
                  "inferred_padding_regions":padding,"unmapped_address_gaps":[{"start":b,"end_exclusive":c} for (_,b),(c,_) in zip(mapped_runs,mapped_runs[1:]) if c>b+0],
                  "unvisited_mapped_byte_count":len(memory),"undecoded_mapped_byte_ranges":all_bytes,
                  "limitations":["No valid instruction was statically reachable from the configured entry point.",
                                 "No execution, labels, traces, ISS, or observed costs were read."]}
        metadata["analysis_status"] = "unavailable"
        metadata["semantic_predictors_available"] = False
        metadata["limitations"].append("No instruction-derived predictors are available; byte and configuration predictors remain independently known.")
        if include_selection_metadata:
            metadata["selection_auxiliary"] = {
                "status": "unavailable", "semantic_opcode_classes": None,
                "static_instruction_count": None, "encoding_category_counts": None,
                "unavailable_reason": "no_valid_cfg_reachable_decoded_instructions"}
        raise FeatureError("no valid reachable instructions",metadata)

    insns = sorted(instructions.values(), key=lambda row: row["pc"])
    n = len(insns)
    counts = Counter()
    for ins in insns:
        counts["raw_16"] += ins["raw_width"] == 16
        counts["raw_32"] += ins["raw_width"] == 32
        counts["compressed"] += ins["compressed"]
        counts["extension_" + ins["extension"]] += 1
        counts["semantic_" + ins["semantic"]] += 1
        counts["kind_" + ins["kind"]] += 1
        if ins["kind"] == "branch": counts["branch"] += 1
        if ins["kind"] == "jump": counts["direct_jump"] += 1
        if ins["kind"] == "indirect": counts["indirect_jump"] += 1
        if ins["kind"] == "load": counts["load"] += 1
        if ins["kind"] == "store": counts["store"] += 1
        if ins["kind"] == "atomic": counts["atomic"] += 1
        if ins["kind"] == "csr": counts["csr"] += 1
        if ins["semantic"] == "fencei": counts["fencei"] += 1
        if ins["extension"].startswith("M"): counts["m"] += 1
        if ins["extension"].startswith("A"): counts["a"] += 1
        if ins["semantic"] in {"mul", "mulh", "mulhsu", "mulhu"}: counts["mul"] += 1
        if ins["semantic"] in {"div", "divu", "rem", "remu"}: counts["divrem"] += 1
        if ins["semantic"] == "lr": counts["lr"] += 1
        if ins["semantic"] == "sc": counts["sc"] += 1
        if ins["kind"] == "atomic" and ins["semantic"] not in {"lr", "sc"}: counts["amo"] += 1
        for reg in ins["reads"]: counts["read_refs"] += 1; counts["x0_reads"] += reg == 0
        for reg in ins["writes"]: counts["write_refs"] += 1; counts["x0_writes"] += reg == 0
    read_regs = {r for ins in insns for r in ins["reads"] if r != 0}
    write_regs = {r for ins in insns for r in ins["writes"] if r != 0}
    # Dependencies are static source-use pairs within the preceding 8 decoded address-order instructions.
    raw_pairs: list[tuple[int, int, int]] = []
    producer_by_reg: dict[int, int] = {}
    load_pairs = m_pairs = 0
    for j, ins in enumerate(insns):
        for reg in ins["reads"]:
            if reg == 0: continue
            i = producer_by_reg.get(reg)
            if i is not None and 0 < j - i <= 8:
                raw_pairs.append((i, j, reg))
                load_pairs += insns[i]["kind"] == "load"
                m_pairs += insns[i]["extension"].startswith("M")
        for reg in set(ins["writes"]):
            if reg != 0: producer_by_reg[reg] = j
    dep_in: dict[int, set[int]] = defaultdict(set)
    for i, j, _ in raw_pairs: dep_in[j].add(i)
    chain = [1] * n
    for j in range(n):
        if dep_in[j]: chain[j] = 1 + max(chain[i] for i in dep_in[j])
    # Control-flow graph and Tarjan SCCs are based only on resolved reachable instructions.
    insn_index = {row["pc"]: i for i, row in enumerate(insns)}
    cfg_edges = [(a, b, k) for a, b, k in edges if a in instructions and b in instructions]
    succ: dict[int, set[int]] = defaultdict(set)
    pred: dict[int, set[int]] = defaultdict(set)
    for a, b, _ in cfg_edges: succ[a].add(b); pred[b].add(a)
    starts = set(entry_points)
    for a, b, kind in cfg_edges:
        if kind != "fallthrough": starts.add(b)
        if len(succ[a]) != 1 or len(pred[b]) != 1: starts.add(b)
    blocks = 0
    covered: set[int] = set()
    for addr in sorted(instructions):
        if addr not in starts or addr in covered: continue
        blocks += 1; cur = addr
        while cur in instructions and cur not in covered:
            covered.add(cur)
            nexts = succ[cur]
            if len(nexts) != 1: break
            nxt = next(iter(nexts))
            if nxt in starts or len(pred[nxt]) != 1: break
            cur = nxt
    index = 0; stack=[]; onstack=set(); indices={}; low={}; sccs=[]
    def visit(v):
        nonlocal index
        indices[v]=low[v]=index; index+=1; stack.append(v); onstack.add(v)
        for w in sorted(succ[v]):
            if w not in indices: visit(w); low[v]=min(low[v],low[w])
            elif w in onstack: low[v]=min(low[v],indices[w])
        if low[v] == indices[v]:
            comp=[]
            while True:
                w=stack.pop(); onstack.remove(w); comp.append(w)
                if w==v: break
            sccs.append(comp)
    for addr in instructions:
        if addr not in indices: visit(addr)
    cyclic = [c for c in sccs if len(c)>1 or c[0] in succ[c[0]]]
    backward = sum(b <= a for a,b,_ in cfg_edges)
    # Fixed, predeclared instruction transitions in ascending static address order.
    transition_pairs = {
        "transition_alu_branch": ({"alu"}, {"branch"}),
        "transition_load_alu": ({"load"}, {"alu"}),
        "transition_alu_store": ({"alu"}, {"store"}),
        "transition_csr_csr": ({"csr"}, {"csr"}),
        "transition_atomic_alu": ({"atomic"}, {"alu"}),
        "transition_m_branch": ({"m"}, {"branch"}),
        "transition_branch_branch": ({"branch"}, {"branch"}),
        "transition_compressed_to_compressed": ({"compressed"}, {"compressed"}),
    }
    groups = ["m" if ins["extension"].startswith("M") else ins["kind"] for ins in insns]
    # Semantic distribution uses compact stable classes, not a full opcode vocabulary.
    sem_classes = {
        "semantic_arithmetic": {"add", "sub", "addi", "mul", "mulh", "mulhsu", "mulhu", "div", "divu", "rem", "remu"},
        "semantic_shift": {"sll", "slli", "srl", "srli", "sra", "srai"},
        "semantic_logic": {"and", "andi", "or", "ori", "xor", "xori"},
        "semantic_compare": {"slt", "sltu", "slti", "sltiu"},
        "semantic_upper": {"lui", "auipc"},
    }
    out: dict[str, float] = {
        "program_bytes": float(len(payload)),
        "unique_byte_values": float(len(set(payload))),
        "program_zero_byte_ratio": sum(b == 0 for b in payload) / len(payload) if payload else 0.0,
        "decoded_instruction_count": float(n),
        "decoded_instruction_bytes": float(sum(i["length"] for i in insns)),
        "raw_16bit_instruction_ratio": counts["raw_16"] / n,
        "raw_32bit_instruction_ratio": counts["raw_32"] / n,
        "compressed_instruction_ratio": counts["compressed"] / n,
        "integer_instruction_count": float(sum(i["semantic"] != "hint" and (i["extension"] == "I" or "C" in i["extension"] or i["extension"] in {"Zicsr", "Zifencei"}) for i in insns)),
        "m_extension_ratio": counts["m"] / n,
        "mul_count": float(counts["mul"]), "divrem_count": float(counts["divrem"]),
        "lr_count": float(counts["lr"]),
        "sc_count": float(counts["sc"]), "amo_count": float(counts["amo"]),
        "csr_register_source_count": float(counts["semantic_csr_reg"]),
        "csr_immediate_source_count": float(counts["semantic_csr_imm"]),
        "fencei_count": float(counts["fencei"]), "branch_count": float(counts["branch"]),
        "direct_jump_count": float(counts["direct_jump"]), "direct_jump_ratio": counts["direct_jump"] / n,
        "indirect_jump_count": float(counts["indirect_jump"]), "indirect_jump_ratio": counts["indirect_jump"] / n,
        "load_count": float(counts["load"]), "load_ratio": counts["load"] / n,
        "store_count": float(counts["store"]), "store_ratio": counts["store"] / n,
        "atomic_ratio": counts["atomic"] / n, "csr_ratio": counts["csr"] / n, "branch_ratio": counts["branch"] / n,
        "raw_dependency_pairs_window8": float(len(raw_pairs)),
        "raw_dependency_pairs_per_instruction": len(raw_pairs) / n,
        "dependency_chain_max_instructions": float(max(chain)),
        "dependency_chain_mean_instructions": sum(chain) / n,
        "load_to_consumer_dependency_pairs": float(load_pairs),
        "m_result_to_consumer_dependency_pairs": float(m_pairs),
        "distinct_nonzero_source_registers": float(len(read_regs)),
        "distinct_nonzero_destination_registers": float(len(write_regs)),
        "source_register_references": float(counts["read_refs"]),
        "x0_source_references": float(counts["x0_reads"]),
        "destination_register_writes": float(counts["write_refs"]),
        "x0_destination_writes": float(counts["x0_writes"]),
        "direct_control_edges": float(sum(k in {"branch", "jump"} for _,_,k in cfg_edges)),
        "control_flow_edge_count": float(len(cfg_edges)), "backward_control_edges": float(backward),
        "basic_block_count": float(blocks), "cyclic_scc_count": float(len(cyclic)),
        "largest_cyclic_scc_instructions": float(max((len(c) for c in cyclic), default=0)),
    }
    for cls, names in sem_classes.items():
        val = sum(i["semantic"] in names for i in insns)
        out[cls + "_ratio"] = val / n
    for tname, (left, right) in transition_pairs.items():
        if tname == "transition_compressed_to_compressed":
            val = sum(a["compressed"] and b["compressed"] for a,b in zip(insns, insns[1:]))
        else:
            val = sum(a in left and b in right for a,b in zip(groups, groups[1:]))
        out[tname + "_ratio"] = val / max(1, n-1)
    immediates = [int(i["imm"]) for i in insns if i["imm"] is not None]
    imn = len(immediates)
    out.update({
        "immediate_count": float(imn),
        "immediate_negative_ratio": sum(x < 0 for x in immediates) / imn if imn else 0.0,
        "immediate_zero_ratio": sum(x == 0 for x in immediates) / imn if imn else 0.0,
        "immediate_abs_mean_normalized": (sum(abs(x) for x in immediates) / imn / (1 << 31)) if imn else 0.0,
        "immediate_abs_lt16_ratio": sum(abs(x) < 16 for x in immediates) / imn if imn else 0.0,
        "immediate_abs_16_255_ratio": sum(16 <= abs(x) < 256 for x in immediates) / imn if imn else 0.0,
        "immediate_abs_ge256_ratio": sum(abs(x) >= 256 for x in immediates) / imn if imn else 0.0,
        "immediate_even_ratio": sum(x % 2 == 0 for x in immediates) / imn if imn else 0.0,
        "immediate_aligned4_ratio": sum(x % 4 == 0 for x in immediates) / imn if imn else 0.0,
        "immediate_aligned16_ratio": sum(x % 16 == 0 for x in immediates) / imn if imn else 0.0,
    })
    # Control-flow-dependent counts and static immediate statistics are not dynamic execution claims.
    quality = "partial" if code_regions is None or invalid or unresolved_indirect or padding else "success"
    decoded_addresses = {a for ins in insns for a in range(ins["pc"], ins["pc"]+ins["length"])}
    undecoded_ranges=mapped_byte_ranges(memory,(addr for addr in memory if addr not in decoded_addresses))
    missing_ranges=[]
    for a,b in mapped_runs[:-1]:
        nxt=next((c for c,_ in mapped_runs if c>b),None)
        if nxt is not None and b<nxt: missing_ranges.append({"start":b,"end_exclusive":nxt})
    outside_targets = [{"pc":r[0],"target":r[1],"edge_kind":r[2]} for r in edges
                       if r[2] in {"branch", "jump"} and r[1] not in memory]
    outside_regions = [{"pc":r[0],"target":r[1],"edge_kind":r[2]} for r in edges
                       if r[2] in {"branch", "jump"} and region_of(r[1]) is None]
    outside_successors = [{"pc":r[0],"target":r[1],"edge_kind":r[2]} for r in edges
                          if r[2] != "fallthrough" and region_of(r[1]) is None]
    status = {
        "analysis_status": quality,
        "semantic_predictors_available": True,
        "entry_pc": start_pc,
        "additional_entry_points": list(additional_entry_points or []),
        "decoded_instruction_bytes": sum(i["length"] for i in insns),
        "unresolved_indirect_target_locations": [r["pc"] for r in invalid if r["reason"] == "unresolved_indirect_target"],
        "direct_targets_outside_image": outside_targets,
        "control_targets_outside_analyzed_regions": outside_regions,
        "successors_outside_analyzed_regions": outside_successors,
        "system_terminators": system_terminators,
        "analysis_method": "cfg_reachable_from_image_origin_padding_diagnostic" if code_regions is None else "cfg_reachable_explicit_regions",
        "code_region_source": "none_in_image_map; conservative static CFG" if code_regions is None else "caller_supplied_pre_execution_metadata",
        "mapped_byte_count": len(memory),
        "decoded_instruction_count": n,
        "invalid_encodings": invalid,
        "truncated_encodings": truncated,
        "unresolved_indirect_targets": unresolved_indirect,
        "unresolved_indirect_target_records": [row for row in invalid if row["reason"] == "unresolved_indirect_target"],
        "inferred_padding_regions": padding,
        "unmapped_address_gaps": missing_ranges,
        "unvisited_mapped_byte_count": sum(addr not in decoded_addresses for addr in memory),
        "undecoded_mapped_byte_ranges": undecoded_ranges,
        "ratio_denominator_status": {"immediates":"defined" if imn else "zero_denominator_ratio_set_to_zero",
                                     "static_transitions":"defined" if n > 1 else "zero_denominator_ratio_set_to_zero"},
        "limitations": ["No execution, labels, traces, ISS, or observed costs were read.",
                        "Without reliable code/data metadata, CFG reachability can still interpret reachable embedded data as instructions.",
                        "Indirect targets and exception/interrupt handler paths are unresolved; static counts are not dynamic counts or stalls."],
    }
    if include_selection_metadata:
        semantic_classes = sorted({str(i["semantic"]) for i in insns})
        status["selection_auxiliary"] = {
            "status": "complete" if quality == "success" else "partial_decode",
            "semantic_opcode_classes": semantic_classes,
            "static_instruction_count": n,
            "encoding_category_counts": {
                "compressed_16": sum(i["raw_width"] == 16 for i in insns),
                "standard_32": sum(i["raw_width"] == 32 for i in insns)},
            "unavailable_reason": None}
    return out, status


def feature_names(configurations: list[str]) -> list[str]:
    # Any future feature must be added here and documented in feature_dictionary().
    names = [
        "program_bytes", "unique_byte_values", "program_zero_byte_ratio", "decoded_instruction_count",
        "decoded_instruction_bytes", "raw_16bit_instruction_ratio", "raw_32bit_instruction_ratio",
        "compressed_instruction_ratio", "integer_instruction_count", "m_extension_ratio",
        "mul_count", "divrem_count", "lr_count", "sc_count", "amo_count",
        "csr_register_source_count", "csr_immediate_source_count", "fencei_count", "branch_count",
        "direct_jump_count", "direct_jump_ratio", "indirect_jump_count", "indirect_jump_ratio", "load_count", "load_ratio", "store_count", "store_ratio", "atomic_ratio", "csr_ratio", "branch_ratio", "raw_dependency_pairs_window8",
        "raw_dependency_pairs_per_instruction", "dependency_chain_max_instructions", "dependency_chain_mean_instructions",
        "load_to_consumer_dependency_pairs", "m_result_to_consumer_dependency_pairs",
        "distinct_nonzero_source_registers", "distinct_nonzero_destination_registers", "source_register_references",
        "x0_source_references", "destination_register_writes", "x0_destination_writes", "direct_control_edges",
        "control_flow_edge_count", "backward_control_edges", "basic_block_count", "cyclic_scc_count",
        "largest_cyclic_scc_instructions", "semantic_arithmetic_ratio", "semantic_shift_ratio",
        "semantic_logic_ratio", "semantic_compare_ratio", "semantic_upper_ratio",
        "immediate_count", "immediate_negative_ratio", "immediate_zero_ratio", "immediate_abs_mean_normalized",
        "immediate_abs_lt16_ratio", "immediate_abs_16_255_ratio", "immediate_abs_ge256_ratio",
        "immediate_even_ratio", "immediate_aligned4_ratio", "immediate_aligned16_ratio",
    ]
    for name in ("transition_alu_branch", "transition_load_alu", "transition_alu_store", "transition_csr_csr",
                 "transition_atomic_alu", "transition_m_branch", "transition_branch_branch",
                 "transition_compressed_to_compressed"):
        names.append(name + "_ratio")
    names.extend("configuration_" + config_slug(x) for x in configurations)
    return names


def config_slug(value: str) -> str:
    return re.sub(r"[^a-z0-9]+", "_", value.lower()).strip("_")


def known_image_and_configuration_predictors(payload: bytes, configuration: str, configurations: list[str]) -> dict[str, float]:
    """Predictors known without successful instruction decoding."""
    values = {
        "program_bytes": float(len(payload)),
        "unique_byte_values": float(len(set(payload))),
        "program_zero_byte_ratio": sum(b == 0 for b in payload) / len(payload) if payload else 0.0,
    }
    values.update({"configuration_" + config_slug(c): float(configuration == c) for c in configurations})
    return values


def feature_dictionary(configurations: list[str]) -> list[dict]:
    predictor_names = feature_names(configurations)
    groups = {}
    for name in predictor_names:
        if name.startswith("configuration_"): group = "known_configuration"
        elif name.startswith(("program_", "unique_")): group = "byte_summary"
        elif "dependency" in name or "chain" in name: group = "static_dependencies"
        elif name.startswith(("raw_", "compressed_", "decoded_", "integer_")): group = "encoding_and_volume"
        elif name in {"atomic_ratio", "csr_ratio", "branch_ratio"}: group = "isa_semantics"
        elif name.startswith("semantic_") or name in {"m_extension_count", "m_extension_ratio", "mul_count", "divrem_count", "atomic_count", "lr_count", "sc_count", "amo_count", "csr_count", "csr_register_source_count", "csr_immediate_source_count", "fencei_count"}: group = "isa_semantics"
        elif name.startswith("transition_"): group = "static_transitions"
        elif name.startswith("immediate_"): group = "immediates"
        elif name in {"branch_count", "branch_ratio", "direct_jump_count", "direct_jump_ratio", "indirect_jump_count", "indirect_jump_ratio", "load_count", "load_ratio", "store_count", "store_ratio", "direct_control_edges", "control_flow_edge_count", "backward_control_edges", "basic_block_count", "cyclic_scc_count", "largest_cyclic_scc_instructions"}: group = "control_flow_and_memory"
        elif "register" in name or "x0_" in name or "source_register" in name or "destination_register" in name: group = "register_usage"
        else: group = "analysis_quality_numeric"
        ratio = name.endswith("_ratio")
        count = name.endswith("_count") or name.endswith("_bytes") or name.endswith("_pairs_window8") or name.endswith("_references") or name.endswith("_writes") or name.endswith("_reads") or name.endswith("_instructions") or name in {"program_bytes", "unique_byte_values", "raw_dependency_pairs_window8", "source_register_references", "destination_register_writes", "x0_source_references", "x0_destination_writes", "zero_padding_bytes", "backward_control_edges", "control_flow_edge_count", "basic_block_count", "cyclic_scc_count", "largest_cyclic_scc_instructions", "immediate_count", "distinct_nonzero_source_registers", "distinct_nonzero_destination_registers", "dependency_chain_max_instructions", "load_to_consumer_dependency_pairs", "m_result_to_consumer_dependency_pairs"}
        definition = {
            "program_bytes": "Length of Stage 10-compatible payload bytes after removing whitespace/comments from hex tokens.",
            "unique_byte_values": "Number of distinct values in that payload byte sequence.",
            "program_zero_byte_ratio": "Zero-valued bytes divided by payload bytes.",
            "decoded_instruction_count": "Number of valid reachable decoded instructions; each 16-bit instruction counts once.",
            "decoded_instruction_bytes": "Sum of raw instruction lengths in bytes.",
            "raw_16bit_instruction_count": "Count whose raw encoding length prefix is 16 bits, including legal hints.",
            "raw_32bit_instruction_count": "Count whose raw encoding length prefix is 32 bits.",
            "raw_16bit_instruction_ratio": "16-bit raw instruction count / decoded instruction count.",
            "raw_32bit_instruction_ratio": "32-bit raw instruction count / decoded instruction count.",
            "compressed_instruction_count": "Count of valid compressed encodings, independent of expanded semantic operation.",
            "compressed_instruction_ratio": "Compressed raw instruction count / decoded instruction count.",
            "integer_instruction_count": "Count of decoded RV32I/C semantic instructions; hints excluded from the I/C prefix count.",
            "raw_dependency_pairs_window8": "Static nearest-prior-writer RAW pairs: for each source register, pair its nearest preceding address-order writer with the consumer if no more than eight decoded instructions apart; x0 excluded.",
            "raw_dependency_pairs_per_instruction": "Window-8 RAW pair count / decoded instruction count.",
            "dependency_chain_max_instructions": "Longest directed producer-consumer chain among the window-8 static RAW edges, measured in decoded instructions.",
            "dependency_chain_mean_instructions": "Mean longest incoming dependency-chain length per decoded instruction; roots have length one.",
            "load_to_consumer_dependency_pairs": "Window-8 RAW pairs whose producer instruction is a load.",
            "m_result_to_consumer_dependency_pairs": "Window-8 RAW pairs whose producer is an M-extension operation.",
            "configuration": "One-hot indicator for the exact known pre-execution configuration string.",
            "immediate_abs_mean_normalized": "Mean absolute decoded immediate divided by 2^31; field-specific sign extension is applied.",
            "m_extension_count": "Count of valid reachable M-extension operations (MUL/MULH/MULHSU/MULHU/DIV/DIVU/REM/REMU).",
            "mul_count": "Count of MUL, MULH, MULHSU, and MULHU operations, including compressed encodings if semantically present.",
            "divrem_count": "Count of DIV, DIVU, REM, and REMU operations.",
            "atomic_count": "Count of all valid reachable RV32A atomic instructions.",
            "lr_count": "Count of LR.W instructions; rs2 must encode zero and is not a GPR source.",
            "sc_count": "Count of SC.W instructions.",
            "amo_count": "Count of AMO read-modify-write instructions, excluding LR.W and SC.W.",
            "csr_count": "Count of CSR register-source and immediate-source operations.",
            "csr_register_source_count": "Count of CSR operations whose source operand is a GPR (CSRRS/CSRRC zero source remains an explicit x0 operand).",
            "csr_immediate_source_count": "Count of CSR operations whose source is the five-bit zimm field; zimm is not a GPR read.",
            "fencei_count": "Count of valid FENCE.I instructions.",
            "branch_count": "Count of conditional branch instructions.",
            "direct_jump_count": "Count of direct JAL instructions.",
            "indirect_jump_count": "Count of JALR instructions with unresolved register-based target.",
            "load_count": "Count of integer load instructions.",
            "store_count": "Count of integer store instructions.",
            "distinct_nonzero_source_registers": "Number of distinct GPR indices 1..31 read by at least one decoded instruction.",
            "distinct_nonzero_destination_registers": "Number of distinct GPR indices 1..31 written by at least one decoded instruction.",
            "source_register_references": "Number of encoded architectural GPR source-operand references; CSR zimm and LR rs2 are excluded.",
            "x0_source_references": "Number of explicit source-operand references to x0; a compressed NOP/HINT has no operand references.",
            "destination_register_writes": "Number of decoded instructions encoding a GPR destination, including attempted writes to x0.",
            "x0_destination_writes": "Number of decoded instructions encoding rd=x0; x0 is never treated as a dependency producer.",
            "direct_control_edges": "Number of resolved reachable taken-target edges from conditional branches and direct JALs; excludes fall-through edges.",
            "control_flow_edge_count": "Number of resolved CFG edges among decoded reachable instructions, including fall-through edges.",
            "backward_control_edges": "Resolved CFG edges whose destination address is less than or equal to the source instruction address.",
            "basic_block_count": "Count of statically identified reachable blocks beginning at entry or a target/predecessor boundary.",
            "cyclic_scc_count": "Number of reachable CFG strongly connected components with more than one node or a self-edge.",
            "largest_cyclic_scc_instructions": "Maximum decoded-instruction node count among cyclic reachable CFG SCCs; zero if none.",
            "immediate_count": "Number of decoded instructions with a statically extracted immediate/displacement, including memory, branch/jump, ALU, upper, and CSR zimm fields.",
        }
        description = definition.get(name)
        if description is None:
            if name.startswith("transition_") and name.endswith("_count"):
                description = "Count of adjacent valid reachable instructions in increasing static address order matching the two named semantic/encoding classes."
            elif name.startswith("transition_") and name.endswith("_ratio"):
                description = "Matching adjacent transition count divided by max(decoded_instruction_count - 1, 1)."
            elif name.endswith("_ratio") and name.startswith("immediate_"):
                description = "Count of immediates matching the named signed-value predicate divided by immediate_count; zero when immediate_count is zero."
            elif name == "raw_dependency_pairs_per_instruction":
                description = "Nearest-prior-writer window-8 RAW pair count divided by decoded_instruction_count."
            elif name.endswith("_ratio"):
                base_name = name[:-6] + "_count"
                description = f"{base_name} divided by decoded_instruction_count; zero when the denominator is zero."
            elif name.startswith("semantic_arithmetic_"):
                description = "Count or ratio of add/addi, sub, mul/mulh/mulhsu/mulhu, div/divu/rem/remu operation class."
            elif name.startswith("semantic_shift_"):
                description = "Count or ratio of sll/slli, srl/srli, and sra/srai operation class."
            elif name.startswith("semantic_logic_"):
                description = "Count or ratio of and/andi, or/ori, xor/xori operation class."
            elif name.startswith("semantic_compare_"):
                description = "Count or ratio of slt/sltu/slti/sltiu operation class."
            elif name.startswith("semantic_upper_"):
                description = "Count or ratio of LUI/AUIPC upper-immediate operation class."
            else:
                description = "Count among valid reachable static instructions/events matching the feature name; C instructions use expanded semantics except for raw-width/compressed fields."
        if name == "program_zero_byte_ratio":
            units = "unitless; zero-valued payload bytes / total payload bytes"
        elif name == "immediate_abs_mean_normalized":
            units = "unitless; mean absolute immediate / 2^31"
        elif ratio:
            if name.startswith("transition_"): denominator="matching adjacent static instruction pairs / max(n-1,1)"
            elif name.startswith("immediate_"): denominator="matching immediates / immediate_count"
            elif name=="raw_dependency_pairs_per_instruction": denominator="RAW pairs / decoded_instruction_count"
            else: denominator="matching decoded instructions / decoded_instruction_count"
            units = "unitless normalized ratio ("+denominator+")"
        else:
            units = "bytes" if "bytes" in name or name == "program_bytes" else "decoded-instruction, register-reference, dependency-pair, graph, or event count"
        if name == "unique_byte_values": units = "distinct byte values, 0..256"
        if name.startswith("configuration_"): units = "binary indicator"
        predictor = not name.endswith(("invalid_encoding_count", "truncated_encoding_count", "unresolved_indirect_target_count", "zero_padding_bytes"))
        limitation = "Static image-derived estimate only; not a dynamic count, pipeline stall estimate, or measured execution cost."
        if name.startswith("configuration_"): limitation = "Known configuration is pre-execution; one-hot values outside the frozen training vocabulary are rejected."
        if "dependency" in name or "chain" in name: limitation = "Nearest-prior-writer, address-order static RAW approximation within the preceding eight decoded instructions; control-path feasibility and dynamic timing are not modeled."
        if name in {"backward_control_edges", "basic_block_count", "cyclic_scc_count", "largest_cyclic_scc_instructions"}: limitation = "Computed from statically resolved reachable CFG only; indirect calls and trap/interrupt paths are incomplete."
        if name in {"program_bytes", "unique_byte_values", "program_zero_byte_ratio"}: limitation = "Includes payload words and any embedded data or padding; byte summaries do not distinguish code from data."
        yield_row = {"name": name, "type": "boolean" if name.startswith("configuration_") else "float64",
                     "group": group, "definition": description, "units_normalization": units,
                     "required_pre_execution_input": "program image bytes" if not name.startswith("configuration_") else "approved configuration field",
                     "missing_undefined_behavior": "A blank is unknown/unavailable, never a known zero; validity is recorded by logical identity and feature group. Numeric zero is retained only when observed from the allowed input. Ratios with zero denominator are defined as 0.0 with denominator status.",
                     "approved_model_predictor": predictor, "known_limitations": limitation}
        yield_row["predictor_name"] = name
        groups[name] = yield_row
    return [groups[name] for name in predictor_names]


def schema_document(configurations: list[str]) -> dict:
    protocol_hash = SEAL.read_text(encoding="ascii").split()[0].lower()
    names = feature_names(configurations)
    return {"schema_id":"stage16.3-static-features-v4", "version":"1.4.0",
            "protocol_id":"stage16.2-ml-evaluation-v1", "protocol_sha256":protocol_hash,
            "byte_order":"32-bit $readmemh words converted to little-endian byte addresses; Stage 10 payload digest remains textual token order",
            "image_format":"32-bit $readmemh hexadecimal words; @N addresses are word indices; absent addresses are gaps",
            "code_region_policy":"The Stage 15 producer/image map contains no per-image entry-point or executable-region metadata. The assembler byte memory and simulator entry use fixed address zero, so zero is the producer's image origin, not a symbol inferred from outcomes. Explicit pre-execution code regions and additional entry points are supported by the standalone API. Decode width respects the approved configuration: without C, use 32-bit instruction words; with C, use the shared RVC length decoder. Reachable CFG decoding is conservative and padding runs are diagnostic only; they never suppress instruction decoding. Invalid/truncated encodings, indirect targets, and unvisited bytes remain explicit. Reachable embedded data may still be misclassified.",
            "validity_contract":{"byte_summary":"complete_image","known_configuration":"known_pre_execution","instruction_derived_groups":"conservatively_discovered; never complete-program counts without trusted regions","when_no_instruction_decodes":"byte and configuration predictors remain populated; instruction-derived predictors are blank and status is unavailable","missingness":"CSV blanks mean unavailable, never zero; validity is serialized separately in feature_validity.csv","fold_rule":"Fit all imputation, missingness-indicator construction, and feature filtering inside each training fold","analysis_metadata":"Not an approved predictor; use only for diagnostics and missingness handling"},
            "feature_group_validity":{"byte_summary":"complete_image","known_configuration":"known_pre_execution","encoding_and_volume":"conservatively_discovered_instructions","isa_semantics":"conservatively_discovered_instructions","control_flow_and_memory":"conservatively_discovered_control_flow","static_dependencies":"conservatively_discovered_address_order","register_usage":"conservatively_discovered_instructions","immediates":"conservatively_discovered_instructions","static_transitions":"conservatively_discovered_address_order"},
            "analysis_metadata_not_predictors":["logical_id","image paths","hashes","analysis_status","invalid/truncated encodings","padding regions","unvisited byte counts"],
            "predictor_allowlist":names,"configurations":configurations,
            "feature_dictionary":feature_dictionary(configurations)}


def write_versioned_schema(root: Path = ROOT, *, refresh_unreleased: bool = False) -> dict:
    _, _, _, configs = load_training_inputs(root)
    doc = schema_document(configs)
    SCHEMA_PATH.parent.mkdir(parents=True, exist_ok=True)
    payload = json.dumps(doc, indent=2, sort_keys=True) + "\n"
    if SCHEMA_PATH.exists():
        if SCHEMA_PATH.read_text(encoding="utf-8") != payload:
            if not refresh_unreleased:
                raise FeatureError(f"refusing to replace a different versioned schema: {SCHEMA_PATH}")
            old=json.loads(SCHEMA_PATH.read_text(encoding="utf-8"))
            if (old.get("schema_id"),old.get("version"))!=(doc["schema_id"],doc["version"]):
                raise FeatureError("schema refresh cannot replace another schema version")
            if OUTPUT_DIR.exists() and any(OUTPUT_DIR.iterdir()):
                raise FeatureError("schema refresh refused because feature export outputs already exist")
            SCHEMA_PATH.write_text(payload, encoding="utf-8", newline="\n")
    else:
        SCHEMA_PATH.write_text(payload, encoding="utf-8", newline="\n")
    return doc


def validate_schema_document(schema: dict, configurations: list[str]) -> list[str]:
    expected = schema_document(configurations)
    if schema != expected:
        raise FeatureError("feature schema does not exactly match the versioned definitions/allowlist")
    names = schema["predictor_allowlist"]
    forbidden = re.compile(r"coverage|label|hit|actual|observed|cycle|runtime|trace|iss|split|test_id|path|hash|family|seed|scenario|identity", re.I)
    if any(forbidden.search(name) for name in names):
        raise FeatureError("forbidden field present in predictor allowlist")
    if any(not item["approved_model_predictor"] for item in schema["feature_dictionary"]):
        raise FeatureError("analysis metadata must remain outside the model predictor allowlist")
    return names


def validate_predictor_row(row: dict[str, str], schema: dict, *, allow_missing: bool = False) -> None:
    names = schema["predictor_allowlist"]
    if set(row) != {"logical_id", *names}:
        raise FeatureError("feature row contains an unknown or missing predictor field")
    values=[]
    for name in names:
        if row[name] == "":
            if allow_missing: continue
            raise FeatureError(f"missing predictor value: {name}")
        value=float(row[name])
        if not math.isfinite(value): raise FeatureError(f"nonfinite predictor value: {name}")
        values.append(value)
    config_fields=[name for name in names if name.startswith("configuration_")]
    if sum(float(row[name]) for name in config_fields) != 1.0:
        raise FeatureError("exactly one frozen configuration indicator must be active")


def validate_frozen_protocol() -> dict:
    expected = "de182a8b45e5e49a3deb2cb86f4afc4c39c1909d3f70eb235d12a00304ec6d6a"
    if not SEAL.is_file() or SEAL.read_text(encoding="ascii").split()[0].lower() != expected:
        raise FeatureError("Stage 16.2 protocol seal differs from the implementation authorization")
    raw = PROTOCOL.read_bytes().replace(b"\r\n", b"\n").replace(b"\r", b"\n")
    if hashlib.sha256(raw).hexdigest() != expected:
        raise FeatureError("Stage 16.2 protocol content does not match its frozen seal")
    protocol = json.loads(PROTOCOL.read_text(encoding="utf-8"))
    if protocol.get("status") != "FROZEN_FOR_IMPLEMENTATION" or protocol.get("baseline", {}).get("commit") != "2b7c536710b8febad94c68d4031742da06c2120c":
        raise FeatureError("Stage 16.2 protocol status/baseline mismatch")
    return protocol


def read_csv(path: Path) -> list[dict[str, str]]:
    with path.open("r", newline="", encoding="utf-8-sig") as stream:
        return list(csv.DictReader(stream))


def write_csv(path: Path, rows: list[dict], fields: list[str]) -> None:
    path.parent.mkdir(parents=True, exist_ok=True)
    with path.open("w", newline="", encoding="utf-8") as stream:
        writer = csv.DictWriter(stream, fieldnames=fields, lineterminator="\n", extrasaction="raise")
        writer.writeheader(); writer.writerows(rows)


def load_training_inputs(root: Path = ROOT) -> tuple[list[dict], list[dict], dict[str, dict], list[str]]:
    split_path = root / "reports/stage10_dataset/split_assignments.csv"
    feature_path = root / "reports/stage10_dataset/features.csv"
    mapping_path = root / "reports/stage15_evidence/program_image_map.csv"
    split = read_csv(split_path)
    train_ids = [r["test_id"] for r in split if r["split"] == "train"]
    if len(train_ids) != 196 or len(set(train_ids)) != 196:
        raise FeatureError(f"expected 196 unique training identities, found {len(train_ids)}")
    feature_rows = {}
    with feature_path.open("r", newline="", encoding="utf-8-sig") as stream:
        reader = csv.DictReader(stream)
        needed = {"test_id", "configuration", "program_bytes", "unique_byte_values", "image_sha256"}
        if not needed <= set(reader.fieldnames or []): raise FeatureError("Stage 10 feature table is missing required pre-execution fields")
        for raw in reader:
            if raw["test_id"] in feature_rows: raise FeatureError(f"duplicate Stage 10 logical identity: {raw['test_id']}")
            feature_rows[raw["test_id"]] = {key:raw[key] for key in needed}
    if set(train_ids) - set(feature_rows): raise FeatureError("training identities missing from Stage 10 feature table")
    configs = sorted({feature_rows[tid]["configuration"] for tid in train_ids})
    mapping_rows=read_csv(mapping_path)
    mapped = {r["test_id"]: r for r in mapping_rows}
    if len(mapped)!=len(mapping_rows): raise FeatureError("duplicate Stage 15 image-map logical identity")
    if len(mapped) != 282 or set(train_ids) - set(mapped): raise FeatureError("Stage 15 image map does not cover frozen identities")
    return [feature_rows[x] for x in sorted(train_ids)], split, mapped, configs


def safe_relative(root: Path, rel: str) -> Path:
    relpath = Path(rel)
    if relpath.is_absolute() or ".." in relpath.parts:
        raise FeatureError(f"unsafe repository-relative image path: {rel}")
    path = (root / relpath).resolve()
    if not path.is_relative_to(root.resolve()): raise FeatureError(f"image path escapes repository: {rel}")
    return path


def extract_training(root: Path = ROOT, output_dir: Path = OUTPUT_DIR) -> dict:
    protocol = validate_frozen_protocol()
    if output_dir.exists() and any(output_dir.iterdir()):
        raise FeatureError(f"refusing to overwrite nonempty output directory: {output_dir}")
    features_in, split, mapped, configs = load_training_inputs(root)
    if not SCHEMA_PATH.is_file():
        raise FeatureError(f"versioned schema is missing; run the schema command first: {SCHEMA_PATH}")
    schema = json.loads(SCHEMA_PATH.read_text(encoding="utf-8"))
    if schema != schema_document(configs): raise FeatureError("versioned schema differs from implementation/training configuration vocabulary")
    names = feature_names(configs)
    feature_rows=[]; provenance=[]; quality=[]; errors=[]
    for row in features_in:
        tid, config = row["test_id"], row["configuration"]
        mapping = mapped[tid]
        path = safe_relative(root, mapping["destination"])
        raw = path.read_bytes()
        actual_file_hash = hashlib.sha256(raw).hexdigest()
        if actual_file_hash != mapping["sha256"]:
            raise FeatureError(f"packaged image file SHA-256 mismatch for {tid}")
        if config not in configs: raise FeatureError(f"unrecognized training configuration: {config}")
        text = raw.decode("ascii")
        payload = text_image_payload(text)
        payload_hash = hashlib.sha256(payload).hexdigest()
        if payload_hash != row["image_sha256"]: raise FeatureError(f"Stage 10 canonical image payload hash mismatch for {tid}")
        if len(payload) != int(row["program_bytes"]): raise FeatureError(f"program byte count mismatch for {tid}")
        memory={}; word_ranges=[]
        try:
            memory, parsed_payload, word_ranges = parse_readmemh(text)
            if parsed_payload != payload: raise FeatureError("image parser/payload normalization mismatch")
        except Exception as exc:
            errors.append({"logical_id": tid, "error": f"{type(exc).__name__}: {exc}"})
            known = known_image_and_configuration_predictors(payload, config, configs)
            feature_rows.append({"logical_id": tid, **{name: known.get(name, "") for name in names}})
            fallback={"analysis_status":"failure","analysis_method":"not_completed",
                      "code_region_source":"unknown","mapped_byte_count":len(memory),"decoded_instruction_count":0,
                      "entry_pc":0,"decoded_instruction_bytes":0,"semantic_predictors_available":False,
                      "invalid_encodings":[],"truncated_encodings":0,"unresolved_indirect_targets":0,
                      "unresolved_indirect_target_records":[],"inferred_padding_regions":[],"unmapped_address_gaps":[],
                      "unvisited_mapped_byte_count":len(memory),"undecoded_mapped_byte_ranges":mapped_byte_ranges(memory),
                      "limitations":[str(exc)]}
            fallback.update(getattr(exc,"metadata",{}))
            quality.append({"logical_id":tid,**fallback})
            provenance.append({"logical_id": tid, "configuration": config, "image_map_path": mapping["destination"],
                               "image_manifest_path": mapping["manifest_path"], "image_file_sha256": actual_file_hash,
                               "stage10_payload_sha256": payload_hash, "mapped_word_count": len(word_ranges), "source": "program_image_map"})
            continue
        try:
            vals, status = extract_static(memory, payload, config)
            for c in configs: vals["configuration_" + config_slug(c)] = float(config == c)
            if set(vals) - set(names): raise FeatureError("extractor returned a field outside the feature allowlist")
            feature_rows.append({"logical_id": tid, **{name: vals[name] for name in names}})
            quality.append({"logical_id": tid, **status})
            provenance.append({"logical_id": tid, "configuration": config,
                               "image_map_path": mapping["destination"], "image_manifest_path": mapping["manifest_path"],
                               "image_file_sha256": actual_file_hash, "stage10_payload_sha256": payload_hash,
                               "mapped_word_count": len(word_ranges), "source": "program_image_map"})
        except Exception as exc:
            known = known_image_and_configuration_predictors(payload, config, configs)
            feature_rows.append({"logical_id": tid, **{name: known.get(name, "") for name in names}})
            exc_metadata = getattr(exc, "metadata", {})
            if exc_metadata.get("analysis_status") != "unavailable":
                errors.append({"logical_id": tid, "error": f"{type(exc).__name__}: {exc}"})
            fallback={"analysis_status":"failure","analysis_method":"not_completed",
                      "code_region_source":"unknown","mapped_byte_count":len(memory),"decoded_instruction_count":0,
                      "entry_pc":0,"decoded_instruction_bytes":0,"semantic_predictors_available":False,
                      "invalid_encodings":[],"truncated_encodings":0,"unresolved_indirect_targets":0,
                      "unresolved_indirect_target_records":[],"inferred_padding_regions":[],"unmapped_address_gaps":[],
                      "unvisited_mapped_byte_count":len(memory),"undecoded_mapped_byte_ranges":mapped_byte_ranges(memory),
                      "limitations":[str(exc)]}
            fallback.update(exc_metadata)
            quality.append({"logical_id":tid,**fallback})
            provenance.append({"logical_id": tid, "configuration": config, "image_map_path": mapping["destination"],
                               "image_manifest_path": mapping["manifest_path"], "image_file_sha256": actual_file_hash,
                               "stage10_payload_sha256": payload_hash, "mapped_word_count": len(word_ranges), "source": "program_image_map"})
    feature_rows.sort(key=lambda r:r["logical_id"]); provenance.sort(key=lambda r:r["logical_id"]); quality.sort(key=lambda r:r["logical_id"])
    group_by_predictor={r["predictor_name"]:r["group"] for r in schema["feature_dictionary"]}
    validity=[]
    quality_by_id={r["logical_id"]:r for r in quality}
    feature_by_id={r["logical_id"]:r for r in feature_rows}
    for tid in sorted(quality_by_id):
        q=quality_by_id[tid]; row=feature_by_id[tid]
        for group in sorted(set(group_by_predictor.values())):
            group_names=[n for n in names if group_by_predictor[n]==group]
            if group=="byte_summary": state="complete_image"
            elif group=="known_configuration": state="known_pre_execution"
            elif q.get("semantic_predictors_available"): state="conservatively_discovered"
            else: state="unavailable"
            missing=sum(row[n]=="" for n in group_names)
            validity.append({"logical_id":tid,"feature_group":group,"validity":state,
                             "predictor_count":len(group_names),"missing_predictor_count":missing,
                             "reason":"" if not missing else "No valid instruction was statically discoverable; semantic/CFG predictors are unknown."})
    audit=[]
    for q in quality:
        audit.append({"logical_id":q["logical_id"],"entry_pc":q.get("entry_pc",0),
                      "analysis_status":q["analysis_status"],"mapped_byte_count":q.get("mapped_byte_count",0),
                      "decoded_instruction_count":q.get("decoded_instruction_count",0),
                      "decoded_instruction_bytes":q.get("decoded_instruction_bytes",0),
                      "unresolved_indirect_count":q.get("unresolved_indirect_targets",0),
                      "unresolved_indirect_locations_json":json.dumps(q.get("unresolved_indirect_target_locations",[x.get("pc") for x in q.get("unresolved_indirect_target_records",[])]),separators=(",",":")),
                      "invalid_or_truncated_json":json.dumps(q.get("invalid_encodings",[]),sort_keys=True,separators=(",",":")),
                      "inferred_padding_json":json.dumps(q.get("inferred_padding_regions",[]),separators=(",",":")),
                      "unmapped_gap_json":json.dumps(q.get("unmapped_address_gaps",[]),sort_keys=True,separators=(",",":")),
                      "unvisited_mapped_byte_count":q.get("unvisited_mapped_byte_count",0),
                      "undecoded_mapped_byte_ranges_json":json.dumps(q.get("undecoded_mapped_byte_ranges",[]),sort_keys=True,separators=(",",":")),
                      "direct_targets_outside_image_json":json.dumps(q.get("direct_targets_outside_image",[]),sort_keys=True,separators=(",",":")),
                      "control_targets_outside_regions_json":json.dumps(q.get("control_targets_outside_analyzed_regions",[]),sort_keys=True,separators=(",",":")),
                      "successors_outside_regions_json":json.dumps(q.get("successors_outside_analyzed_regions",[]),sort_keys=True,separators=(",",":")),
                      "system_terminators_json":json.dumps(q.get("system_terminators",[]),sort_keys=True,separators=(",",":")),
                      "trap_handler_coverage":"omitted unless explicitly declared in trusted code-region metadata"})
    out = output_dir.resolve()
    out.mkdir(parents=True, exist_ok=True)
    outputs = {
        "features.csv": (feature_rows, ["logical_id"]+names),
        "feature_provenance.csv": (provenance, ["logical_id","configuration","image_map_path","image_manifest_path","image_file_sha256","stage10_payload_sha256","mapped_word_count","source"]),
        "analysis_status.jsonl": (quality, []),
        "feature_validity.csv": (validity, ["logical_id","feature_group","validity","predictor_count","missing_predictor_count","reason"]),
        "analysis_audit.csv": (audit, ["logical_id","entry_pc","analysis_status","mapped_byte_count","decoded_instruction_count","decoded_instruction_bytes","unresolved_indirect_count","unresolved_indirect_locations_json","invalid_or_truncated_json","inferred_padding_json","unmapped_gap_json","unvisited_mapped_byte_count","undecoded_mapped_byte_ranges_json","direct_targets_outside_image_json","control_targets_outside_regions_json","successors_outside_regions_json","system_terminators_json","trap_handler_coverage"]),
        "feature_dictionary.csv": (schema["feature_dictionary"], ["name","predictor_name","type","group","definition","units_normalization","required_pre_execution_input","missing_undefined_behavior","approved_model_predictor","known_limitations"]),
    }
    for filename,(rows,fields) in outputs.items():
        dest=out/filename
        if filename == "analysis_status.jsonl":
            with dest.open("w",encoding="utf-8",newline="\n") as stream:
                for r in rows: stream.write(json.dumps(r,sort_keys=True,separators=(",",":"))+"\n")
        else: write_csv(dest,rows,fields)
    (out/"schema.json").write_text(json.dumps(schema,indent=2,sort_keys=True)+"\n",encoding="utf-8",newline="\n")
    # Training-only descriptive diagnostics; never inspect labels, costs, or validation/test rows.
    diagnostics=[]
    for name in names:
        vals=[]
        for r in feature_rows:
            try: vals.append(float(r[name]))
            except (ValueError,TypeError): pass
        distinct=len(set(vals)); missing=len(feature_rows)-len(vals)
        diagnostics.append({"predictor_name":name,"n":len(vals),"missing":missing,"distinct_values":distinct,
                            "constant":bool(vals) and distinct==1,"highly_redundant_pair_count":0})
    # Pairwise Pearson redundancy (|r| >= .98) on finite training predictors only.
    redundant=defaultdict(int)
    for i,a in enumerate(names):
        xa=[float(r[a]) for r in feature_rows if r[a] != ""]
        if len(xa)<3: continue
        for b in names[i+1:]:
            pairs=[(float(r[a]),float(r[b])) for r in feature_rows if r[a] != "" and r[b] != ""]
            if len(pairs)<3: continue
            ax=[x for x,_ in pairs]; bx=[y for _,y in pairs]
            ma=sum(ax)/len(ax); mb=sum(bx)/len(bx)
            den=math.sqrt(sum((x-ma)**2 for x in ax)*sum((y-mb)**2 for y in bx))
            corr=sum((x-ma)*(y-mb) for x,y in pairs)/den if den else 0.0
            if abs(corr)>=0.98:
                redundant[a]+=1; redundant[b]+=1
    for row in diagnostics: row["highly_redundant_pair_count"]=redundant[row["predictor_name"]]
    write_csv(out/"training_feature_diagnostics.csv",diagnostics,["predictor_name","n","missing","distinct_values","constant","highly_redundant_pair_count"])
    mapped_total=sum(r.get("mapped_byte_count",0) for r in quality)
    undecoded_total=sum(sum(x["end_exclusive"]-x["start"] for x in r.get("undecoded_mapped_byte_ranges",[])) for r in quality)
    summary={"schema_id":schema["schema_id"],"protocol_sha256":schema["protocol_sha256"],
             "logical_tests":len(feature_rows),"predictor_count":len(names),
             "analysis_status_counts":dict(sorted(Counter(r["analysis_status"] for r in quality).items())),
             "entry_point_counts":{str(pc):count for pc,count in sorted(Counter(r.get("entry_pc",0) for r in quality).items())},
             "invalid_encoding_reason_counts":dict(sorted(Counter(x.get("reason","unknown") for r in quality for x in r.get("invalid_encodings",[])).items())),
             "system_terminator_mnemonic_counts":dict(sorted(Counter(x.get("mnemonic","unknown") for r in quality for x in r.get("system_terminators",[])).items())),
             "direct_targets_outside_image_count":sum(len(r.get("direct_targets_outside_image",[])) for r in quality),
             "successors_outside_analyzed_regions_count":sum(len(r.get("successors_outside_analyzed_regions",[])) for r in quality),
             "unresolved_indirect_target_total":sum(r.get("unresolved_indirect_targets",0) for r in quality),
             "truncated_encoding_total":sum(r.get("truncated_encodings",0) for r in quality),
             "analysis_cause_counts":{"with_unresolved_indirect":sum(bool(r.get("unresolved_indirect_targets")) for r in quality),
                                      "with_invalid_encodings":sum(bool(r.get("invalid_encodings")) for r in quality),
                                      "with_truncated_encodings":sum(bool(r.get("truncated_encodings")) for r in quality),
                                      "with_inferred_padding":sum(bool(r.get("inferred_padding_regions")) for r in quality),
                                      "with_address_gaps":sum(bool(r.get("unmapped_address_gaps")) for r in quality),
                                      "with_unvisited_mapped_bytes":sum(bool(r.get("unvisited_mapped_byte_count")) for r in quality),
                                      "with_system_terminators":sum(bool(r.get("system_terminators")) for r in quality)},
             "decoded_instruction_total":sum(r.get("decoded_instruction_count",0) for r in quality),
             "decoded_instruction_bytes_total":sum(r.get("decoded_instruction_bytes",0) for r in quality),
             "mapped_image_bytes_total":mapped_total,"undecoded_mapped_bytes_diagnostic_total":undecoded_total,
             "undecoded_mapped_byte_fraction_diagnostic_only":undecoded_total/mapped_total if mapped_total else None,
             "unmapped_address_gap_count":sum(len(r.get("unmapped_address_gaps",[])) for r in quality),
             "trap_or_later_regions_omitted_without_declared_entry_metadata":True,
             "extraction_failures":len(errors),"constant_predictors":sum(r["constant"] for r in diagnostics),
             "predictors_with_missing_values":sum(r["missing"]>0 for r in diagnostics),
             "highly_redundant_pairs_abs_pearson_at_least_0_98":sum(redundant.values())//2,
             "configuration_counts":dict(sorted(Counter(p["configuration"] for p in provenance).items())),
             "training_partition_only":True,"coverage_cost_labels_read":False}
    (out/"extraction_summary.json").write_text(json.dumps(summary,indent=2,sort_keys=True)+"\n",encoding="utf-8",newline="\n")
    # Hash manifest seals code and inputs used, every output except the manifest itself.
    input_paths=["documentation/machine_learning/stage16/protocol_v1/protocol.json",
                 "documentation/machine_learning/stage16/protocol_v1/protocol.sha256",
                 "documentation/machine_learning/stage16/static_features_v1_4/schema.json",
                 "scripts/machine_learning/stage16/static_features.py",
                 "scripts/machine_learning/stage16/test_static_features.py",
                 "scripts/simulation/rv32c_model.py",
                 "reports/stage10_dataset/features.csv","reports/stage10_dataset/split_assignments.csv",
                 "reports/stage15_evidence/program_image_map.csv"]
    inputs={rel:file_sha256(root/rel) for rel in input_paths}
    for row in provenance:
        if row["image_file_sha256"]:
            inputs[row["image_map_path"]] = row["image_file_sha256"]
    outputs_hash={p.name:file_sha256(p) for p in sorted(out.iterdir()) if p.is_file() and p.name!="manifest.json"}
    status_counts=Counter(r["analysis_status"] for r in quality)
    manifest={"schema_id":schema["schema_id"],"protocol_sha256":schema["protocol_sha256"],"input_hashes":inputs,
              "output_hashes":outputs_hash,"logical_tests":len(feature_rows),"analysis_status_counts":dict(sorted(status_counts.items())),
              "feature_count":len(names),"predictor_allowlist":names,"label_cost_trace_inputs_read":False}
    (out/"manifest.json").write_text(json.dumps(manifest,indent=2,sort_keys=True)+"\n",encoding="utf-8",newline="\n")
    return {"output_dir":str(out),"logical_tests":len(feature_rows),"feature_count":len(names),
            "analysis_status_counts":dict(sorted(status_counts.items())),"errors":errors,"manifest":manifest}


def validate_export(root: Path = ROOT, output_dir: Path = OUTPUT_DIR) -> dict:
    validate_frozen_protocol()
    if not SCHEMA_PATH.is_file(): raise FeatureError(f"versioned feature schema missing: {SCHEMA_PATH}")
    schema=json.loads((output_dir/"schema.json").read_text(encoding="utf-8"))
    canonical_schema=json.loads(SCHEMA_PATH.read_text(encoding="utf-8"))
    if schema != canonical_schema: raise FeatureError("export schema differs from versioned schema")
    manifest=json.loads((output_dir/"manifest.json").read_text(encoding="utf-8"))
    if schema["schema_id"]!="stage16.3-static-features-v4" or schema["protocol_sha256"]!=SEAL.read_text(encoding="ascii").split()[0]: raise FeatureError("feature schema is not pinned to the frozen protocol")
    names=schema["predictor_allowlist"]
    names=validate_schema_document(schema,schema["configurations"])
    expected_rows,_,mapped,configs=load_training_inputs(root)
    expected_ids=sorted(r["test_id"] for r in expected_rows)
    rows=read_csv(output_dir/"features.csv")
    if [r["logical_id"] for r in rows]!=expected_ids: raise FeatureError("feature rows do not align exactly to the 196 training identities")
    if schema["configurations"]!=configs: raise FeatureError("configuration schema differs from training input")
    qrows=[json.loads(line) for line in (output_dir/"analysis_status.jsonl").read_text(encoding="utf-8").splitlines() if line]
    if [r["logical_id"] for r in qrows]!=expected_ids: raise FeatureError("analysis status identity alignment failed")
    byq={r["logical_id"]:r for r in qrows}
    validity_rows=read_csv(output_dir/"feature_validity.csv")
    expected_groups=sorted({r["group"] for r in schema["feature_dictionary"]})
    if len(validity_rows)!=len(expected_ids)*len(expected_groups): raise FeatureError("feature-validity table is incomplete")
    validity_by_id_group={(r["logical_id"],r["feature_group"]):r for r in validity_rows}
    if len(validity_by_id_group)!=len(validity_rows): raise FeatureError("duplicate feature-validity identity/group")
    group_by_predictor={r["predictor_name"]:r["group"] for r in schema["feature_dictionary"]}
    configs_by_id={r["test_id"]:r["configuration"] for r in expected_rows}
    for row in rows:
        status=byq[row["logical_id"]]["analysis_status"]
        blank=[name for name in names if row[name]==""]
        validate_predictor_row(row,schema,allow_missing=True)
        for group in expected_groups:
            validity=validity_by_id_group.get((row["logical_id"],group))
            if validity is None: raise FeatureError(f"missing feature-validity record: {row['logical_id']} {group}")
            group_names=[n for n in names if group_by_predictor[n]==group]
            group_blanks=[n for n in group_names if row[n]==""]
            if len(group_blanks)!=int(validity["missing_predictor_count"]): raise FeatureError("feature-validity missing count mismatch")
            if group_blanks and validity["validity"]!="unavailable": raise FeatureError("blank predictor is not marked unavailable")
            if not group_blanks and validity["validity"]=="unavailable": raise FeatureError("unavailable predictors contain plausible numeric values")
        if byq[row["logical_id"]].get("semantic_predictors_available") and float(row["decoded_instruction_count"])<=0:
            raise FeatureError(f"analysis claims instruction predictors without decoded instructions: {row['logical_id']}")
        if not byq[row["logical_id"]].get("semantic_predictors_available"):
            if row["program_bytes"]=="" or row["unique_byte_values"]=="" or row["program_zero_byte_ratio"]=="":
                raise FeatureError("unavailable semantic analysis lost known byte predictors")
    prov=read_csv(output_dir/"feature_provenance.csv")
    if [r["logical_id"] for r in prov]!=expected_ids: raise FeatureError("provenance identity alignment failed")
    for p in prov:
        mapping=mapped[p["logical_id"]]
        if p["configuration"] != configs_by_id[p["logical_id"]]: raise FeatureError("configuration provenance mismatch")
        if p["image_map_path"]!=mapping["destination"]: raise FeatureError("image path provenance mismatch")
        image=safe_relative(root,mapping["destination"])
        if hashlib.sha256(image.read_bytes()).hexdigest()!=mapping["sha256"] or p["image_file_sha256"]!=mapping["sha256"]: raise FeatureError(f"image file hash mismatch: {p['logical_id']}")
        raw=image.read_bytes().decode("ascii")
        expected_payload=hashlib.sha256(text_image_payload(raw)).hexdigest()
        if p["stage10_payload_sha256"]!=expected_payload or expected_payload!=next(x["image_sha256"] for x in expected_rows if x["test_id"]==p["logical_id"]):
            raise FeatureError(f"Stage 10 image payload provenance mismatch: {p['logical_id']}")
    for rel,expected in manifest["input_hashes"].items():
        if file_sha256(root/rel)!=expected: raise FeatureError(f"feature manifest input hash mismatch: {rel}")
    for filename,expected in manifest["output_hashes"].items():
        path=output_dir/filename
        if not path.is_file() or file_sha256(path)!=expected: raise FeatureError(f"feature output hash mismatch: {filename}")
    if len(rows)!=196 or manifest["logical_tests"]!=196: raise FeatureError("historical export is not exactly 196 tests")
    # Deterministically regenerate into an OS temporary directory outside release evidence.
    with tempfile.TemporaryDirectory(prefix="stage16_3_feature_replay_") as temp:
        replay_dir=Path(temp)/"replay"
        replay=extract_training(root=root,output_dir=replay_dir)
        expected_files={p.name:file_sha256(p) for p in sorted(output_dir.iterdir()) if p.is_file()}
        replay_files={p.name:file_sha256(p) for p in sorted(replay_dir.iterdir()) if p.is_file()}
        if replay_files!=expected_files: raise FeatureError("deterministic replay output hashes differ")
    return {"status":"PASS","logical_tests":len(rows),"feature_count":len(names),"analysis_status_counts":manifest["analysis_status_counts"],"deterministic_replay":"PASS"}


def main() -> int:
    parser=argparse.ArgumentParser(description=__doc__)
    sub=parser.add_subparsers(dest="command",required=True)
    schema_parser=sub.add_parser("schema")
    schema_parser.add_argument("--refresh-unreleased",action="store_true",help="update the in-progress schema only before the feature export exists")
    extract=sub.add_parser("extract"); extract.add_argument("--output",type=Path,default=OUTPUT_DIR)
    validate=sub.add_parser("validate"); validate.add_argument("--output",type=Path,default=OUTPUT_DIR)
    args=parser.parse_args()
    if args.command=="schema":
        schema=write_versioned_schema(refresh_unreleased=args.refresh_unreleased)
        print(f"STAGE16_STATIC_FEATURE_SCHEMA PASS version={schema['version']} predictors={len(schema['predictor_allowlist'])} path={SCHEMA_PATH}")
    elif args.command=="extract":
        result=extract_training(output_dir=args.output)
        print(f"STAGE16_STATIC_FEATURE_EXTRACTION {'PASS' if not result['errors'] else 'PARTIAL'} logical_tests={result['logical_tests']} features={result['feature_count']} status={result['analysis_status_counts']} output={result['output_dir']}")
        if result["errors"]: print(f"extraction_failures={len(result['errors'])}")
    else:
        result=validate_export(output_dir=args.output)
        print(f"STAGE16_STATIC_FEATURE_VALIDATION {result['status']} logical_tests={result['logical_tests']} features={result['feature_count']} status={result['analysis_status_counts']} replay={result['deterministic_replay']}")
    return 0


if __name__=="__main__":
    try: raise SystemExit(main())
    except FeatureError as exc: raise SystemExit(f"STAGE16_STATIC_FEATURE FAIL: {exc}") from exc
