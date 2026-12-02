# Architecture

The single-cycle reference and five-stage pipeline implement the architectural behavior for their configured extensions. Testbenches in `verification/environment/` exercise the cores and emit retirement, trap, and coverage evidence. The independent ISS and run orchestration live in `scripts/simulation/`, alongside the active [focused fetch-fault runner](../scripts/simulation/run_fetch_fault_engineering.py).

The released second-parcel regression checks a 32-bit instruction beginning at `0xfffe`. When its second halfword is inaccessible, `mepc` retains `0xfffe` and `mtval` is `0x10000`. The focused producer records and both final campaigns retain their original artifact hashes. The integration check binds the eight active RTL files to both saved engineering producer maps. [Exact source mapping](integration_sources.json)

The active testbenches and runners can be inspected through `scripts\project.cmd runner-help`. Running simulators requires native Vivado/XSim or the recorded Linux Verilator toolchain and compatible prepared inputs. Saved evidence verification runs independently of these tools.
