#!/usr/bin/env python3
"""Build isolated split-parcel fixtures and run ISS/golden/pipeline checks."""
from __future__ import annotations
import argparse
import csv
import hashlib
import json
import shutil
import subprocess
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
ROOT = HERE.parents[1]
FIXTURES = ROOT / "tests/directed/rv32imac_fetch_fault"
sys.path.insert(0, str(HERE))
import rv32c_asm
import rv32imc_iss
import run_stage6_enabled as launch
import run_stage7_enabled as stage7

NAMES = (
    "split_second_parcel",
    "first_parcel_inaccessible",
    "last_compressed_parcel",
    "valid_cross_word_32bit",
    "redirect_kills_younger_fetch_fault",
    "stall_retains_second_parcel_fault",
)
COMPLETION = (0xFFFC, 0x53544737)


def sha(path: Path) -> str:
    return hashlib.sha256(path.read_bytes()).hexdigest()


def require(ok: bool, message: str) -> None:
    if not ok:
        raise RuntimeError(message)


def parse_trace(trace: list[str]) -> tuple[list[int], list[dict]]:
    pcs, stores = [], []
    for line in trace:
        fields = line.split()
        if fields and fields[0] == "I":
            pcs.append(int(fields[1], 16))
            if int(fields[7]) != 0:
                stores.append({"pc": int(fields[1], 16), "addr": int(fields[8], 16),
                               "data": int(fields[9], 16), "size": int(fields[7])})
    return pcs, stores


def event_valid(event: tuple, fault_pc: int, cause: int, mtval: int) -> bool:
    return len(event) >= 5 and event[0] == fault_pc and (event[2] & 0x7FFFFFFF) == cause and event[3] == mtval


def check_iss_case(name: str, cause: int, regs: list[int], trace: list[str], footer: list[str],
                   oob: int, traps: list[tuple], retired: int) -> dict:
    pcs, stores = parse_trace(trace)
    completed = any((x["addr"], x["data"]) == COMPLETION and x["size"] == 4 for x in stores)
    require(cause == 0 and oob == 0 and completed, f"{name}: termination/completion failed cause={cause}, oob={oob}, stores={stores}")
    result = {"name": name, "termination": "PASS", "completion": "PASS", "retired": retired,
              "trap_events": [list(x) for x in traps], "checks": {}}

    if name in ("split_second_parcel", "stall_retains_second_parcel_fault"):
        fault_pc = 0xFFFE
        require(len(traps) == 1 and event_valid(traps[0], fault_pc, 1, 0x10000),
                f"{name}: expected mepc/fault-PC=0xfffe, mcause=1, mtval=0x10000; got {traps}")
        require(regs[20] == fault_pc and regs[22] == 1 and regs[23] == 0x10000,
                f"{name}: handler CSR snapshot mismatch x20/x22/x23={regs[20]}/{regs[22]}/{regs[23]:08x}")
        mret_index = next((i for i, x in enumerate(trace)
                           if x.startswith("I ") and int(x.split()[2], 16) == 0x30200073), None)
        require(mret_index is not None and mret_index + 1 < len(trace) and
                int(trace[mret_index + 1].split()[1], 16) == regs[21],
                f"{name}: handler did not return to saved resume PC 0x{regs[21]:08x}")
        require(0xFFFE not in pcs, f"{name}: faulting 32-bit instruction incorrectly retired")
        result["checks"].update({"mepc": fault_pc, "mcause": 1, "mtval": 0x10000,
                                 "handler_entry": traps[0][4], "handler_return": "PASS",
                                 "faulting_instruction_not_retired": "PASS"})
        # Mutation guard: the previous PC-as-mtval result must be rejected.
        old_behavior = (traps[0][0], traps[0][1], traps[0][2], fault_pc, traps[0][4])
        require(not event_valid(old_behavior, fault_pc, 1, 0x10000),
                f"{name}: regression assertion accepted the original PC-as-mtval behavior")
        result["checks"]["original_pc_as_mtval_mutation_rejected"] = "PASS"
        if name == "stall_retains_second_parcel_fault":
            require(regs[8] == 33, f"{name}: DIV result lost across front-end stall, x8={regs[8]}")
            result["checks"]["divider_result_across_stall"] = "PASS"
    elif name in ("first_parcel_inaccessible", "last_compressed_parcel"):
        require(len(traps) == 1 and event_valid(traps[0], 0x10000, 1, 0x10000),
                f"{name}: first-parcel fault contract mismatch: {traps}")
        require(regs[20] == 0x10000 and regs[22] == 1 and regs[23] == 0x10000,
                f"{name}: handler CSR snapshot mismatch")
        require(traps[0][4] == 0x180, f"{name}: handler entry mismatch {traps[0][4]:08x}")
        mret_index = next((i for i, x in enumerate(trace)
                           if x.startswith("I ") and int(x.split()[2], 16) == 0x30200073), None)
        require(mret_index is not None and mret_index + 1 < len(trace) and
                int(trace[mret_index + 1].split()[1], 16) == regs[21],
                f"{name}: handler did not return to saved resume PC 0x{regs[21]:08x}")
        if name == "last_compressed_parcel":
            require(0xFFFE in pcs, "last compressed parcel did not retire")
            require(any(x.startswith("I 0000fffe 00000001 02 ") for x in trace),
                    "last parcel retirement did not preserve the compressed NOP encoding")
        result["checks"].update({"mepc": 0x10000, "mcause": 1, "mtval": 0x10000,
                                 "handler_entry": traps[0][4], "handler_return": "PASS"})
        if name == "last_compressed_parcel": result["checks"]["last_compressed_instruction_retired"] = "PASS"
    elif name == "valid_cross_word_32bit":
        require(not traps and regs[8] == 37 and 0x102 in pcs,
                f"{name}: valid crossing instruction failed traps={traps}, x8={regs[8]}")
        require(any(x.startswith("I 00000102 02500413 04 ") for x in trace),
                f"{name}: 32-bit instruction at 0x102 did not retire exactly")
        result["checks"].update({"no_trap": "PASS", "crossing_instruction_retired": "PASS", "x8": 37})
    elif name == "redirect_kills_younger_fetch_fault":
        require(not traps and 0xFFFC in pcs and 0x200 in pcs and 0x10000 not in pcs,
                f"{name}: older taken redirect did not kill younger fetch fault traps={traps}, pcs={pcs}")
        result["checks"].update({"older_redirect_retired": "PASS", "younger_fault_killed": "PASS"})
    return result


def prepare(out: Path) -> None:
    if out.exists(): raise FileExistsError(f"refusing to overwrite engineering fixture directory: {out}")
    out.mkdir(parents=True)
    (out / "images").mkdir(); (out / "iss").mkdir(); (out / "source_snapshot").mkdir()
    records = []
    source_paths = [HERE / "run_fetch_fault_engineering.py", HERE / "rv32imc_iss.py",
                    HERE / "rv32c_asm.py", HERE / "rv32c_model.py", HERE / "rv32a_model.py"]
    for name in NAMES:
        source_path = FIXTURES / f"{name}.s"
        require(source_path.is_file(), f"missing engineering fixture {source_path}")
        source = source_path.read_text(encoding="ascii")
        memory = rv32c_asm.assemble_bytes(source, c_enabled=True, a_enabled=True)
        image = out / "images" / f"{name}.hex"
        image.write_text(rv32c_asm.to_hex(memory), encoding="ascii", newline="\n")
        traps, z_events, a_events = [], [], []
        cause, regs, trace, footer, oob, retired = rv32imc_iss.run(
            rv32c_asm.to_words(memory), c_enabled=True, a_enabled=True, z_enabled=True,
            machine_enabled=True, machine_events=traps, z_events=z_events, a_events=a_events,
            max_steps=10000)
        checks = check_iss_case(name, cause, regs, trace, footer, oob, traps, retired)
        trace_path = out / "iss" / f"{name}.trace"
        trace_path.write_text("TRACE_V3 RV32IMAC pc raw_insn ilen_bytes expanded_insn rd rdval st_size st_addr st_data atomic_sidecar\n"+
                              "\n".join(trace + footer) + "\n", encoding="ascii", newline="\n")
        trap_path = out / "iss" / f"{name}.trap.tsv"
        with trap_path.open("w", encoding="ascii", newline="") as target:
            writer = csv.writer(target, delimiter="\t", lineterminator="\n")
            writer.writerow(("fault_pc", "raw", "mcause", "mtval", "target"))
            writer.writerows((f"{e[0]:08x}", f"{e[1]:08x}", f"{e[2]:08x}", f"{e[3]:08x}", f"{e[4]:08x}") for e in traps)
        records.append({**checks, "source": source_path.relative_to(ROOT).as_posix(),
                        "source_sha256": sha(source_path), "image": image.relative_to(out).as_posix(),
                        "image_sha256": sha(image), "trace_sha256": sha(trace_path),
                        "trap_sha256": sha(trap_path), "retired": retired})
    source_hashes = {}
    for path in source_paths + sorted(FIXTURES.glob("*.s")):
        target = out / "source_snapshot" / path.name
        shutil.copyfile(path, target)
        require(sha(path) == sha(target), f"source snapshot mismatch: {path}")
        source_hashes[path.relative_to(ROOT).as_posix()] = sha(path)
    manifest = {"schema_id": "stage16.8b.fetch-fault-engineering-v1", "status": "ISS_FIXTURES_PASS",
                "corrected_mtval_contract": "split second parcel reports pc+2; mepc remains pc",
                "source_hashes": source_hashes, "cases": records}
    (out / "engineering_manifest.json").write_text(json.dumps(manifest, indent=2, sort_keys=True)+"\n",
                                                      encoding="utf-8", newline="\n")
    print(f"STAGE16_8B_FETCH_FAULT_ISS PASS cases={len(records)} mutation_detected=original_pc_as_mtval")


def parse_traps(path: Path) -> list[list[str]]:
    with path.open(newline="", encoding="ascii") as source:
        rows = list(csv.reader(source, delimiter="\t"))
    require(rows and rows[0] == ["fault_pc", "raw", "mcause", "mtval", "target"], f"bad trap schema: {path}")
    return rows[1:]


def simulate(prep: Path, sim: str) -> None:
    out = prep / f"rtl_{sim}"
    if out.exists(): raise FileExistsError(f"refusing to overwrite simulator evidence: {out}")
    out.mkdir()
    rtl_list = ROOT / "scripts/simulation/stage4_4_rtl.f"
    env = ROOT / "verification/environment"
    tb_sources = [env / "tb_rv_core.sv", env / "tb_rv_pipe_stage4.sv", env / "tb_rv_stage7.sv"]
    result = {"schema_id": "stage16.8b.fetch-fault-rtl-validation-v1", "simulator": sim,
              "status": "RUNNING", "cases": [], "producer_hashes": {}}
    producer = [HERE / "run_fetch_fault_engineering.py", HERE / "rv32imc_iss.py", rtl_list,
                ROOT / "rtl/packages/rv32_pkg.sv", ROOT / "rtl/packages/rv_pipe_pkg.sv",
                ROOT / "rtl/core/rv_core_single.sv", ROOT / "rtl/core/rv_core_pipe.sv",
                ROOT / "rtl/pipeline/rv_if_stage.sv", ROOT / "rtl/pipeline/rv_id_stage.sv",
                ROOT / "rtl/pipeline/rv_ex_stage.sv", ROOT / "rtl/pipeline/rv_pipe_regs.sv", *tb_sources]
    result["producer_hashes"] = {p.relative_to(ROOT).as_posix(): sha(p) for p in producer}
    (out / "rtl_validation.json").write_text(json.dumps(result, indent=2, sort_keys=True)+"\n", encoding="utf-8", newline="\n")
    try:
        build = out / "build"; build.mkdir()
        tops = (("golden", "tb_rv_core_stage7"), ("pipe", "tb_rv_pipe_stage7"))
        if sim == "verilator":
            for tag, top in tops:
                obj = build / tag; obj.mkdir()
                launch.run(["verilator", "-sv", "--binary", "--timing", "-Wno-fatal", "-Wno-lint", "-Wno-style",
                            "-f", rtl_list, *tb_sources, "--top-module", top, "-Mdir", obj, "-o", tag],
                           ROOT, out / f"{tag}.build.log")
        else:
            xdir = build / "xsim"; xdir.mkdir()
            abs_list = build / "rtl_abs.f"
            abs_list.write_text("".join(str((ROOT / line.strip()).resolve()).replace("\\", "/")+"\n"
                                          for line in rtl_list.read_text(encoding="ascii").splitlines() if line.strip()),
                                encoding="ascii", newline="\n")
            launch.run(["xvlog", "-sv", "-f", abs_list], xdir, out / "xvlog_rtl.log")
            for source in tb_sources:
                launch.run(["xvlog", "-sv", source], xdir, out / f"{source.stem}.compile.log")
            for tag, top in tops:
                launch.run(["xelab", "-debug", "off", top, "-s", tag], xdir, out / f"{tag}.elab.log")

        for tag, top in tops:
            for name in NAMES:
                trace = out / f"{name}.{tag}.trace"
                trap = out / f"{name}.{tag}.trap.tsv"
                mcov = out / f"{name}.{tag}.mcov"
                log = out / f"{name}.{tag}.log"
                img = prep / "images" / f"{name}.hex"
                plus = [f"+HEX={launch.simulator_path(img)}", f"+TRACE={launch.simulator_path(trace)}",
                        f"+TRAP={launch.simulator_path(trap)}", "+EXPECT_CAUSE=0", "+CHECK_GP=0",
                        f"+MCOV={launch.simulator_path(mcov)}"]
                if sim == "verilator":
                    exe = build / tag / tag
                    launch.run([exe, *plus], ROOT, log)
                else:
                    args = ["xsim", tag, "--runall", "--log", launch.simulator_path(log)]
                    for arg in plus: args += ["--testplusarg", arg[1:]]
                    launch.run(args, build / "xsim", out / f"{name}.{tag}.launch.log")
                text = log.read_text(encoding="utf-8", errors="replace")
                require(text.count("TEST_RESULT: PASS") == 1 and "FAIL" not in text and "TIMEOUT" not in text,
                        f"{name}/{tag}: terminal PASS missing: {log}")
                expected = (prep / "iss" / f"{name}.trace").read_text(encoding="ascii")
                stage7.compare(trace.read_text(encoding="ascii"), expected, f"{name}/{tag} trace")
                require(parse_traps(trap) == parse_traps(prep / "iss" / f"{name}.trap.tsv"),
                        f"{name}/{tag}: trap PC/cause/tval/handler mismatch")
                mcov_lines = mcov.read_text(encoding="ascii", errors="replace").splitlines()
                if name == "redirect_kills_younger_fetch_fault" and tag == "pipe":
                    require(any(x.startswith("C SQUASH_REDIRECT 00010000 ") for x in mcov_lines),
                            "pipeline failed to record the younger 0x10000 fetch fault being killed by redirect")
                if name == "stall_retains_second_parcel_fault" and tag == "pipe":
                    require(any(x.startswith("C DIV_HOLD 0000fffa ") for x in mcov_lines),
                            "pipeline stall fixture did not hold the DIV at 0xfffa")
                    require(any(x.startswith("M TRAP 0000fffe ") for x in mcov_lines),
                            "pipeline stall fixture did not preserve fault PC through DIV hold")
                result["cases"].append({"name": name, "core": tag, "terminal": "PASS",
                                         "trace_sha256": sha(trace), "trap_sha256": sha(trap), "mcov_sha256": sha(mcov)})
                (out / "rtl_validation.json").write_text(json.dumps(result, indent=2, sort_keys=True)+"\n", encoding="utf-8", newline="\n")
        result["status"] = "RTL_ENGINEERING_PASS"
        (out / "rtl_validation.json").write_text(json.dumps(result, indent=2, sort_keys=True)+"\n", encoding="utf-8", newline="\n")
        print(f"STAGE16_8B_FETCH_FAULT_{sim.upper()} PASS cases={len(NAMES)} cores=golden,pipe comparisons={len(NAMES)*2}")
    except Exception as exc:
        result["status"] = "RTL_ENGINEERING_FAIL"
        result["failure"] = f"{type(exc).__name__}: {exc}"
        (out / "rtl_validation.json").write_text(json.dumps(result, indent=2, sort_keys=True)+"\n", encoding="utf-8", newline="\n")
        raise


def main() -> None:
    parser = argparse.ArgumentParser(description=__doc__)
    sub = parser.add_subparsers(dest="action", required=True)
    p_prepare = sub.add_parser("prepare"); p_prepare.add_argument("output", type=Path)
    p_sim = sub.add_parser("simulate"); p_sim.add_argument("--sim", choices=("verilator", "xsim"), required=True); p_sim.add_argument("--prepared", type=Path, required=True)
    args = parser.parse_args()
    if args.action == "prepare": prepare(args.output.resolve())
    else: simulate(args.prepared.resolve(), args.sim)


if __name__ == "__main__":
    try: main()
    except Exception as exc:
        print(f"STAGE16_8B_FETCH_FAULT FAIL {type(exc).__name__}: {exc}", file=sys.stderr)
        raise
