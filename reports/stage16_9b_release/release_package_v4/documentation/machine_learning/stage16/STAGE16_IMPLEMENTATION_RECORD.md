# Stage 16 implementation record

## Stage 16.5 bounded policy replay

Implemented in `scripts/machine_learning/stage16_5/`. This code consumes saved
Stage 16.4 outputs only. It does not fit or recalibrate models, open validation
or test targets, generate programs, or run simulators.

The policy interface is the explicit `PolicyCandidate`/`PolicyState` contract.
It exposes stable IDs for joins/ties, simulator/fold/feature/configuration,
known-applicable reachable bins, OOF probabilities and statuses, predicted
cycle cost/status, already revealed coverage, remaining budget, and selection
history. Evaluator outcomes are held in a separate `Evaluator`; its reveal
method rejects unselected IDs. Full-suite union and greedy actual-label access
are evaluator-only. Greedy actual-label is an experimental comparator, not a
deployable policy or a guaranteed upper bound.

Implemented frozen scores and dispatch names:

| Protocol key | Formula / behavior |
| --- | --- |
| `random` | Seeded uniform permutation; the smoke seed is explicitly recorded and is not tuned. |
| `static_heuristic` | `distinct decoded opcode classes + 0.01 * min(static instruction count, 100)`. Requires both exact inputs. |
| `predicted_marginal_coverage` | Sum OOF marginal probabilities over uncovered reachable, configuration-applicable bins. |
| `cost_aware` | Marginal score divided by positive predicted cycles to alpha; tests all frozen alpha values 0, 0.5, 1 without choosing a winner. Positive costs make the frozen `max(cost, epsilon)` denominator equal to cost. |
| `uncertainty_aware` | Sum normalized Bernoulli entropy over uncovered bins. This is probability ambiguity, not calibrated epistemic uncertainty or an interval. |
| `hybrid` | `lambda * normalized entropy + (1-lambda) * normalized gain`; the caller must supply normalized components. |
| `full_suite` | Evaluator-only observed union reference. |
| `actual_label_greedy` | Evaluator-only greedy actual-label comparator; not an upper bound. |

Scores sort descending with ascending logical ID for ties. Adaptive scores are
recomputed after each selected reveal. Explicit abstentions remain missing and
make probability-dependent policies not evaluable; they are never converted to
zero. Predicted-cycle budgets skip unaffordable candidates in score order and
record observed overruns. Sequential observed-cycle accounting receives each
cost only after selected execution; it does not inspect future actual costs.
Targets use `ceil(fraction * evidenced pool union)` for 90%, 95%, and 100%; the
fixed absolute denominator is 277. Unknown outcomes make target evaluation
explicitly not evaluable.

## Frozen-protocol gaps retained

Protocol v1.1 does not define hybrid component normalization, an inner policy
tuning split or policy seed schedule, or numeric sequential observed-cycle
budget values. Saved Stage 16.4 results do not include distinct decoded opcode
class counts required by the static heuristic. These omissions are not filled
with proxy features, outer-fold tuning, or invented constants. Those policy
cases report not evaluable pending an authorized protocol clarification and
the required inputs. No policy or grid value was selected from smoke outcomes.

## Bounded no-fit smoke

Run: `reports/stage16_5_bounded_replays/run_20261118T_oof_smoke_v11/`.
The fixed smoke used outer fold 1 and the first 12 logical IDs in stable ID
order for each of control/enriched and XSim/Verilator. It ran 72 policy/budget
cases: 56 completed and 16 were explicit not-evaluable cases (4 static and 12
hybrid). It recorded 9,704 per-bin prediction/provenance rows, 1,872
candidate-score rows, and 920 access-log rows; all selected reveals passed the
selected-ID check. Saved JSON/CSV rereads and output hashes passed. Runtime was
40.33 seconds; seven hash-bound files total 5,330,870 bytes and the complete
directory including its completion manifest totals 5,346,710 bytes. This is an
integration smoke, not a policy-performance comparison.

The smoke manifest verifies the protocol v1.0/v1.1 seals, pinned Stage 10
inputs, both recovery schemas and their provenance, all saved coverage output
hashes, and the original cycle run manifests and canonical-text artifact
hashes. Cycle paths and original producer provenance remain separate from
Stage 16.5 source and replay provenance. Existing screens and protocol seals
were not edited.

Focused tests: 13 passed with Python 3.11 `unittest`; syntax compilation passed.

## Stage 16.5B — protocol gaps and bounded v1.2 replay

Protocol v1.2 is a historical-development design amendment, not preregistered
for the already inspected v1.1 smoke or Stage 16.4 outcomes. It is frozen
before any prospective evaluation outcomes are generated or opened. The v1.0
and v1.1 protocol files/seals and prior screens/smokes remain unchanged.
Protocol seal: `6c5a5b488a4f32747e1288d9af3b75328391d87a8071f57ac92e70f449ab4cae`.
The field-level rationale and limits are in
`documentation/machine_learning/stage16/protocol_v1_2/amendment.md`.

The original v1.1 smoke at
`reports/stage16_5_bounded_replays/run_20261118T_oof_smoke_v11/` remains
unaltered. Its 16 NotEvaluable cases were 4 static-heuristic/test-count cases
(one per feature/simulator view; exact decoder fields were absent) and 12
hybrid/test-count cases (lambda .25/.5/.75 across four views; normalization
was unspecified). It had zero unsupported-uncertainty cases, zero missing
protocol-setting cases, and zero candidate predictions unavailable in the
fixed subset.

V1.2 adds the separate auxiliary schema
`documentation/machine_learning/stage16/selection_auxiliary_static_v1_2/schema.json`.
The configuration-aware established decoder provides semantic operation
classes; compressed-16 and standard-32 are encoding diagnostics only. Score
is distinct semantic classes + .01 × min(CFG-reachable static instruction
count,100). The 77-feature model schema and fitted models were not changed.
Incomplete decode remains partial with diagnostics; missing/zero usable decode
is explicitly unavailable, never zero-imputed. Hybrid uses current-pool
max-normalized probability gain and Bernoulli entropy, fixed 0.5/0.5 weights,
and recomputes after each reveal. Cost exponent is fixed at 1; random seeds
are 16501/16502/16503. No policy tuning was performed.

Budgets are 5/10/20/40 tests; .25/.5/.75/1.0 times the sum of positive
policy-visible predicted costs; and 5/10/20 times the same-simulator median
observed cost in the authorized outer-training complement. Initial candidates
count toward test and cost budgets. Sequential actual cost is revealed only
after selection; overruns are recorded without claiming a hard-budget
guarantee. Primary feature pairs are control/control and enriched/enriched;
cross pairs are diagnostic only. OOF pools remain fold-contained. The smoke
uses empty and two-lowest-ID nonempty starts separately. The actual-label
greedy comparator remains evaluator-only and is not an upper-bound claim.

MATLAB remains the fitting environment. Python implements policy selection,
selected-only observation reveals, and replay evaluation. The saved
Stage16.4 comparison remains bound to v1.1; v1.2 verifies it as its parent
and adds no model fitting, recalibration, simulation, or historical
validation/test target access.

The fresh bounded smoke at
`reports/stage16_5_bounded_replays/run_20261118T_oof_smoke_v12_final5/`
covered 288 total cases: 240 policy runs completed, 16 NotEvaluable, and 32
evaluator references (16 full-suite, 16 actual-label comparator). The 272
policy/evaluator cases that completed are distinct from the 16 NotEvaluable
cases. Cases span
both coverage feature sets, both cost feature sets, simulators, and
empty/nonempty starts. The 16 unevaluable cases
are the static heuristic for `stage5:long_prefix`, whose exact decoder status
is `FeatureError:no valid reachable instructions`, repeated for two initial
states across four feature/simulator views and two cost-feature combinations.
No probability or heuristic was
imputed. Auxiliary extraction covered all 196 training identities: 194
partial decodes, 2 unavailable, 0 complete decodes. Both simulators used the
authorized complement median of 31 cycles and the smoke's five-times budget
was 155 cycles. Smoke runtime was 25.85s and hashed output artifacts totaled
17,923,653 bytes. Focused suite: 21 tests
passed; Python syntax compilation passed. These are execution checks, not
policy-superiority findings.

## Stage 16.6A — engineering pilot infrastructure

The frozen v1.2 seal was verified as
`6c5a5b488a4f32747e1288d9af3b75328391d87a8071f57ac92e70f449ab4cae`.
The corpus counts remain 8 engineering pilot, 32 development (20 new seeds
from five known templates plus 12 mixtures of known scenarios), and 18 final
programs from six held-out template families. New seeds and mixtures do not
establish unseen-family generalization. The pilot uses the first four
`A_known` templates in listed order for family indices 0–3 because the frozen
seed formula specifies those indices but does not separately name the four
template mapping. This explicit interpretation was retained; no templates
were substituted. The single configuration is
`rv32imac+zicsr+zifencei+priv-m`; both simulator counterparts are paired by
logical identity. The frozen completion requires both simulators' terminal
PASS and ISS agreement within 2,000,000 cycles; incomplete programs remain
counted and are never replaced by outcome.

Generated exactly eight pilot programs in the final prepared output
`reports/stage16_6a_pilot/run_20261118T_eight_program_pilot_v2/` (the earlier
preparation attempt is preserved unchanged). Pre-execution
metadata (identity, source/image hashes, configuration, entry, assembler
code/padding intervals, declared data regions, handler entry, seed, generator
hash, and permitted IRQ schedule) was written before ISS preparation. Static
and auxiliary features were extracted separately from the frozen v1.4
predictors. The independent ISS completed all 8 within the limit. These are
reference-preparation results, not RTL validation. All 8 static decodes had
status `success`.

The grouping audit compared the pilot against all 282 historical corpus
images and the other pilots: no historical images were missing; 16
cross-role overlap edges joined four pilot family components to prior
known-template programs. One pilot image was an exact image/source duplicate
of an existing Stage 8 dependency-redirect program. The remaining overlaps
are family and/or near-duplicate relationships. The frozen contaminated
component rule is recorded; pilots remain engineering-only and no replacement
was selected.

Added a pilot-only Stage 8 runner flag with exact inventory/hash checks,
native XSim and explicit System32 WSL-Verilator command files, and a strict
validated observation exporter. A role/access manifest and selected-only
reveal gate require a verified, hashed final model bundle before any final
outcome reveal. Simulator execution was unavailable in this environment
(native Vivado tools absent; WSL has no Linux distribution), so simulator
observations and coverage exports remain pending. No development/final
programs or final traces were generated; no models were fitted.
The pilot simulator entry point applies a one-hour host timeout per build/run
command, in addition to the frozen two-million-cycle hardware testbench cap;
timeout logs are retained and the run fails closed.

Stage 16.6A tests: 9 passed. The relevant existing static-feature (19),
Stage 16.5 policy (13), Stage 16.5B (8), and Stage 9 coverage suite were
also run. Stage 9 reported 3 errors in legacy evidence replay/provenance
checks because previously captured files/snapshots are missing or no longer
match their recorded hashes; unrelated historical evidence was not edited.

### Stage 16.6A owner-run closeout (2026-11-18)

The later owner runs completed the eight engineering-pilot cases on both
simulators. Each simulator report records 16 core traces compared against
the eight ISS references and 8 golden/pipeline comparisons. Validated pilot
observation exports contain exactly 8 logical identities per simulator.
The Verilator WSL-path-corrected export is
`reports/stage16_6a_pilot/run_20261118T_eight_program_pilot_v2_verilator_pathfix.json`.
The XSim export remains
`reports/stage16_6a_pilot/run_20261118T_eight_program_pilot_v2_xsim.json`,
with SHA-256 `1152744f491d4e14fb61905a7df3d16b6a7e57cc3af548b31520d0840d5df430`.
Both outputs remain marked engineering-pilot and excluded from development
and final evaluation.

Both simulator PASS reports print `interrupted_div_aborts=0`. That summary
counter is incremented only for the separately named `irq_div_restart`
case, so it omits the `seed_irq_divider_*` pilot cases. The pilot template
does intend an IRQ during an active iterative DIV: the frozen Stage 8 helper
describes that behavior and the testbench waits for divider busy. Each
simulator's two pilot pipe sidecars record two `M DIV_ABORT` events total;
each case also records the post-MRET DIV issue, completion, and retirement.
Thus active-divider abort/restart was exercised for both pilot seeds on both
simulators. The literal report field is retained as zero; it is not evidence
of a missing scenario or a count of all seeded pilot aborts.

### Stage 16.6B specification hold

The frozen v1.1 corpus specification, inherited by v1.2, names the four C
mixtures and gives their family seed indices and replicate counts, but does
not define exact instruction recipes, composition/ordering rules, or address
and handler relocation rules. The existing Stage 8 helper defines only the
five A-known templates. No development programs were generated while this
construction gap remains unresolved; the four C names were not translated
into invented source sequences.

The shared provenance check was corrected to accept repeated identical
`producer_snapshot` fields when the terminal report and its provenance file
both reference the same snapshot; conflicting references still fail. The
Stage 5 ISS replay reader now verifies captured producer source bytes from the
snapshot archive while continuing to require current input bytes to match
their recorded hashes.

Shared-validator focused path/hash tests passed (4/4), and the Stage 16.6A
focused suite passed (11/11). The complete Stage 9 suite ran 48 tests with
45 passing and 3 errors; it did not pass. Two replay cases now correctly
stop on changed current Stage 5 inputs despite intact captured bytes:
Verilator `a_divider.golden.trace` (current
`a8c842709b12c9a2865dd9f7cf855fa94d88ebf4cf18f26449d07d28666072f3`, captured
`4b17e86a05a9b08114e6ccf27c751f37730225f718efde8464e6919836467c3b`) and XSim
`a_divider.hex` (current
`04b775baf8a5e2bc89a79d5448a71425f92c3a3df313e9401aa884827888022e`, captured
`cc1a1224b7e612edee770efe0f7fe5c3162eee07c76dc335bda0ea37d3ff7d4e`). The third
historical gap report's snapshot file exists locally, but its actual SHA-256
`a3fd438a1aa035d79d79f63e4d55db6a16b5e077703883853bd24cb27b1490a0`
differs from recorded `0b291222a7fc7508aeb0f63675a377981c655f0d5a63b71b404122ae6770a66a`.
These are local archival/input integrity mismatches, not remaining path-parser
failures. No old report, snapshot, hash, or simulation output was edited.

### Stage 16.6B development preparation closeout (2026-11-18)

The specification hold above is superseded by the prospective-development
recipe amendment at `documentation/machine_learning/stage16/protocol_v1_3_12/`.
Protocol SHA-256:
`3eee1108f5c8d91b7bbb390a18cdadc9f05c6783fda8206a8a41724d29ba26b7`.
The amendment preserves v1.0, v1.1, and v1.2; it was authored after pilot
engineering feedback and before any development generation or outcome
inspection. The v1.3 patch chain records implementation corrections;
superseded preparations remain in separate directories. The final source
snapshot SHA-256 is
`ed80dda2cfc7a11571d6803b5d19dc08b1e6079990088f21b4e0dc44fbc48fa5`.

Four fixed recipes were implemented in the sealed generator:

* `dependency_redirect_plus_load_use`: seeded arithmetic, SW/LW, dependent
  ADD, taken BNE, then direct JAL. x2 is 0x4000; the invariant is
  x11=2*(a+b).
* `csr_fencei_plus_compressed_redirect`: custom CSR write/read, store,
  FENCE.I, load, explicit C.BEQZ, and direct JAL. The compressed branch is
  assembler-relocated and skips the x9=99 instruction.
* `atomic_divider_plus_store_load`: LR.W, dependent ADD, SC.W, SW/LW,
  dependent ADD, DIV. The invariant is SC status zero, loaded x9=x5, and
  divisor b in [2,12].
* `fault_restart_plus_control_redirect`: one 32-bit misaligned LW at 0x4001;
  the 0x180 handler reads MEPC, adds four, writes MEPC, and MRETs; a taken
  BEQ and direct JAL follow.

All recipes use entry 0x000, direct handler entry 0x180, completion at 0x200,
and the 0x53544737 store to 0x0000fffc followed by a valid JAL x0,0 tail.
Data references stay in the declared 0x4000-0x4007 window, except the
intentional misaligned read. All control labels use assembler relocation.
Mixtures have no IRQ. The known `irq_divider` family retains the existing
schedule and active-divider wait. Seeded immediates use `random.Random(seed)`
under pinned CPython 3.11.x. The 20 known-family and 12 mixture counts,
ordered arrays, seed formula, and grouping rules are unchanged.

Prepared output:
`reports/stage16_6b_development/run_20261118T_dev32_v1_3_12/`.
It contains exactly 32 development identities: four each for
`dependency_redirect` (16102100-16102400), `csr_fencei` (16112100-16112400),
`irq_divider` (16122100-16122400), `atomic_divider` (16132100-16132400),
and `fault_restart` (16142100-16142400); and three each for
`dependency_redirect_plus_load_use` (16103100-16103300),
`csr_fencei_plus_compressed_redirect` (16113100-16113300),
`atomic_divider_plus_store_load` (16123100-16123300), and
`fault_restart_plus_control_redirect` (16133100-16133300). Logical IDs are
`stage16_dev:dev_<family>_<seed>`. All use
`rv32imac+zicsr+zifencei+priv-m`.

All 32 programs regenerated deterministically, matched source to image byte
addresses, completed the independent ISS without cause/OOB/timeout, and had
successful static/auxiliary feature extraction. These are reference
preparations, not RTL validation. The exact/near-duplicate audit covered 282
historical programs (all 282 images verified), eight pilots, and 32
development programs. It marked five transitive known-family components
contaminated across roles, including 20 known-family development identities;
those identities were retained without outcome-based replacement. Mixtures
had no cross-role component. The final manifest records CPython 3.11.9,
generator and dependency hashes, case-list and artifact hashes, and zero
development simulator observations and zero final programs.

Recipe fixtures passed; Stage 16.6B tests passed 6/6; Stage 16.6A tests passed
11/11; focused shared Stage 9 provenance tests passed 4/4. The complete Stage
9 suite remains 45/48 with the same three historical errors described above:
two live Stage 5 input-byte mismatches and the Stage 9 gap-run archived
snapshot hash mismatch. No historical hash or snapshot was changed. No
development RTL simulator campaign was started.

Pilot IRQ/divider evidence was checked directly. In both XSim and Verilator
pipe sidecars, `seed_irq_divider_16121100` contains
`EV ISSUE 00000100 0262c3b3`, `M IRQ 00000100 11`,
`M DIV_ABORT 00000100 0262c3b3`, `M MRET 00000180 30200073`, a second
`EV ISSUE 00000100 0262c3b3`, then `EV COMPLETE` and `EV RETIRE` for that
same PC/instruction. The paired seed has the same abort/restart lifecycle.
Across two pilot seeds per simulator: four DIV issue records, two aborts,
two IRQ entries, two MRETs, two completions, and two retirements. The testbench
asserts the interrupted DIV is at the configured PC while
`dbg_md_busy && !dbg_md_start`; this is the running-divider state, not the
combinational accept cycle. The legacy summary counter only counts the
separately named `irq_div_restart` case, explaining the printed zero without
negating these raw events. XSim pilot export SHA-256 remains
`1152744f491d4e14fb61905a7df3d16b6a7e57cc3af548b31520d0840d5df430`;
the corrected Verilator export SHA-256 is
`a1bb28687f3f586b832d0d116e508a5d7b5c0106e8e0279ea6f7ec9dff83d62b`.

## Stage 16.7A acquired-only integration smoke

Protocol v1.4.0 was amended to v1.4.1 before development observation values
were parsed. The v1.4.1 seal is
`e485310869471d1c8e6b2fbb9451b21c2b704313dad84c3cafa991b801529ef5`.
The amendment preserves v1.4.0 and records one explicit source-version
bridge: the Stage 16.4 checker expected the pre-Stage-16.6
`run_stage7_enabled.py` digest, while current bytes match the sealed
Stage 16.6 v1.3.12 execution-source digest. Stage 16.7A checks this one path
against both recorded hashes and keeps exact validation for every other
Stage 16.4 source/input/schema hash. It uses a reproducible copy of the
production Stage 16.4 MATLAB loader with only its function name and checker
path changed. The original loader and frozen Stage 16.4 protocols remain
unchanged.

The fixed bounded smoke is
`reports/stage16_7a_bounded_replays/run_20261118T_acquired_random_seed16701_v146/`.
It replayed saved observations for nine frozen identities and exactly one
historical-train-only selected bin (`A.C.FAMILY.ADD`), using Random seed
16701 and two rounds in each XSim/Verilator × control/enriched view. All eight
fits selected `smoothed_prevalence_constant`. It produced eight
MATLAB fit/predict/calibrate/serialize/reread checkpoints, 72 prediction
rows, eight selected reveals (16 authorized access-log records), and a
successful CSV reread and output-hash check. There were zero simulator
executions. This validates orchestration and status handling only; it does
not test active-learning effectiveness or predictive performance. Target attainment remains
`not_evaluable_pool_union_not_opened`; curves are descriptive and there is no
independent evaluation population. Runtime was 318.24 seconds; total artifact
size is 1,921,248 bytes.

The smoke exposed and fixed three strict-reader mismatches in fresh code:
the static map contains all 32 development group assignments while the smoke
uses nine (now checked by identity against the full map); producer reference
status is `PRODUCER_REFERENCE` rather than `PASS`; and producer test IDs use
`stage8:<metadata name>`. Exact allowed values and mappings are tested; saved
producer artifacts were not changed. Earlier incomplete attempts remain in
their original directories (`...seed16701/`, `_v141/`, `_v142/`, `_v143/`,
`_v144/`, and `_v145/`); the successful run is `_v146/`.

Focused Stage 16.7A, Stage 16.5 policy, and Stage 16.5B amendment suites pass
30/30; the MATLAB grouped-fit serialization fixture passes. `git diff --check`
passes. No final-evaluation identities/outcomes or historical validation/test
targets were opened. No new programs, simulator runs, full policy experiment,
or full active-learning experiment were run. The optional simulator adapter
remains fail-closed because the Stage 16.6 runner accepts only the exact
32-case manifest; this smoke used saved observations and makes no
fresh-execution claim.

## Stage 16.7B final model and prospective freeze preparation (2026-11-18)

Protocol v1.5.0 is the explicit final-fit/evaluation-freeze amendment. Its raw
SHA-256 is
`4d5700dda7af38d80d15fec6687a071004a843710a6986f58e4290205ff58ccf`; its
parent v1.4.1 seal remains
`e485310869471d1c8e6b2fbb9451b21c2b704313dad84c3cafa991b801529ef5`.
The amendment was made after historical Stage 16.4 results and the 16.7A
smoke were inspected, but before final production fitting and before any
final-evaluation generation or outcome access. It is a historical-development
decision, not a preregistration predating those results.

The permitted final training population is the 196 Stage 10 train identities
plus all 32 validated Stage 16.6B development identities, per simulator
(228 unique identities, 77 transitive components). Four components overlap
the historical-train and development roles; all component members remain in
training and none is presented as an independent evaluation case. The eight
engineering pilots are excluded. Historical validation/test labels and all
final-evaluation outcomes are forbidden. These full-population models are
distinct from Stage 16.7A round-specific acquired-only models.

The sealed rules reuse the exact four Stage 16.4 coverage families and grids,
the frozen median/ridge/tree cycle grid, deterministic grouped inner split,
training-only preprocessing, specified rare/no-support fallbacks, inner-only
Platt calibration and threshold selection, and grouped 90% empirical cycle
interval procedure. The fit saves four complete coverage/cost pairs per
simulator: control/control and enriched/enriched are primary; control/enriched
and enriched/control are diagnostic. No pair is selected retrospectively.
Cycle intervals remain empirical under their documented assumptions.

New implementation is in `scripts/machine_learning/stage16_7b/`. The producer
captures exact source bytes and hashes before fitting, verifies frozen input
hashes, checks at least 2 GiB free space, and checkpoints each preprocessor,
coverage-bin, and cycle block atomically. Resume requires the complete saved
execution contract and block marker/hash. A separate no-refit finalizer binds
1,108 coverage, four cycle, and four preprocessing blocks. Predictor-only
inference accepts identity/configuration and the exact ordered static feature
vector; it emits all candidate × simulator × declared pair × 277-bin keys.
Inapplicable and abstaining rows have no numeric probability and are
ineligible for probability-ranked selection. A model freeze alone cannot open
outcomes: the prospective gate also requires hash-bound candidate inputs,
complete predictions, static orders, and the frozen adaptive update rule.
The gate rejects unselected reads. Target-within-budget success probability
is not exported and remains unvalidated.

Focused outcomes: protocol byte check PASS; Stage 16.7B Python suite 6/6;
Stage 16.7B MATLAB suite 8/8; Stage 16.5 policy suites 21/21; Stage 16.7A
Python tests 9/9 and MATLAB fixture PASS. The synthetic E2E artifact at
`reports/stage16_7b_synthetic_checks/run_20261118T_preparation_e2e_v14/`
passed fit/save/load/predict/calibrate/policy/reveal/metrics-export/CSV
reread/standalone validation. It used three synthetic candidates, 24 keyed
candidate-view rows, 40 finite probabilities, 24 explicit abstentions, eight
inapplicable rows, all four exact coverage families, a nonconstant classifier
and cycle model, and one selected-only reveal. A newly acquired synthetic
label changed the subsequent probability by 0.00802; future labels were not
used for the earlier prediction. Wrong feature order, duplicate IDs, forbidden
outcome fields, and corrupted/incomplete checkpoints were rejected. The smoke
took 15.8 seconds and wrote 111,254 bytes. These are synthetic engineering
fixtures, not research or prospective-performance results.

For planning, the existing enriched Stage 16.4 screen recorded 18,182.8
seconds elapsed and 656,416,788 bytes for two simulators, five folds, and its
export/model artifacts. Stage 16.7B has 1,108 coverage targets (two feature
sets × two simulators × 277) versus that run's 2,770 outer-fold targets, but
adds per-target checkpoints and a 228-candidate complete-key replay. A rough
full-fit planning range is 2–6 hours and 0.5–1.5 GB output, with at least 2 GB
free space required at start; machine load, selected model families, MAT
object size, and Windows file-system overhead make this uncertain. No
production final fitting, final-evaluation generation/access, simulation, or
full policy experiment was started.

## Stage 16.8B mixed-width correction preparation (2026-11-19)

The original v1.6.4 preparation, model freeze, and ISS evidence remain
unchanged. Read-only inspection found that all three
`mixed_width_boundary_control` identities executed zero-filled memory at
`0x10` and trapped with `mcause=2` before the intended `0xfc` sequence. Each
retired 13 instructions in 13 cycles and later wrote the completion sentinel;
that proves termination only, not scenario validity. The exact original
ISS manifest SHA-256 is
`8d251263a51d71ddda299abc38c4b3044c0ad2faaddb76e372d54c0e73aa8429`.

Protocol v1.6.5 is a prospective engineering correction specified after this
ISS inspection and sealed before corrected-program execution and before any
final RTL outcomes. Complete outcome blindness is not claimed. Its parent is
the unchanged v1.6.4 seal
`93f9cd9bb82cb8099c79fd48d39db398ba048b6be67dfd8bb0866c0c757d5cae`; the
v1.6.5 amendment seal is
`4297daf337a5e10ecc0a671f49b7a10c1d4c6964b266d4f78bde77aabdf04b3e`.
The corrected generator source snapshot is
`documentation/machine_learning/stage16/protocol_v1_6_5/source_snapshot/corrected_evaluation_corpus.py`
(SHA-256 `175250690cc44b5532156477ee4a0e1b56fd4c82bf36cb8d338f6a459f092a07`).
The only recipe change adds `jal x0,mixed_width_start` after the initial
register setup. Assembly relocation sends the PC from `0x10` to `0xfc`, where
the C.NOP is followed by a 32-bit ADDI occupying `[0xfe,0x102)` and a relocated
C.BEQZ at `0x102` targeting `0x110`. Identities, seeds, operands, family
membership, settings, budgets, and metrics are unchanged. Frozen family
scenario assertions now distinguish intended behavior from completion.

The fresh preparation is
`reports/stage16_8b_preparations/run_20261119T_final18_corrected_preoutcome_v1/`.
It retains 18 identities and six eligible family groups with no contamination.
Exactly the three mixed-width source/image pairs changed; the other 15 pairs
have identical source and image hashes to v1.6.4. The corrected evaluation
freeze hash is
`45e4bc4041e89a3147e2a79d575c401f2aab4ea66ff91183a8cf716bc070cda3`.
The frozen predictor-only MATLAB inference passed for 18 candidates, eight
simulator/feature views, and 277 bins, with 144 complete candidate-view keys,
29,232 applicable predictions, 10,656 inapplicable rows, zero abstentions,
64 policy orders, and no not-evaluable policies. Prediction SHA-256 is
`fa768c92809cf89db417adf07d1686062a32a4de40bda9810ae7ac9646d85126`.
Elapsed inference time is unavailable; an initial MATLAB startup failure is
preserved as `inference_attempt_1_failed.json` and the successful direct
MATLAB inference record explicitly leaves timing unavailable.

Focused Stage 16.8B correction tests pass 5/5 and contract tests pass 4/4;
the prior Stage 16.8A focused suite passes 10/10; corrected evaluation-seal
verification passes; and `git diff --check` passes. At this stage no corrected
final program had been executed by ISS or RTL, no observations had been
exported, and no policy comparison had been run. The corrected preparation
was sealed before outcomes.

## Stage 16.8B scenario-checked references (2026-11-19)

The corrected v1.6.5 evaluation seal and model references were reverified
before execution. Independent ISS references for exactly the 18 sealed images
were written to
`reports/stage16_8b_references/run_corrected_v165_scenario_checked_iss_v1/`.
All 18 terminated within the 2,000,000-cycle limit. The family assertions
separate termination from scenario validity: 15/18 scenarios passed and
three fetch-boundary scenarios failed. The corrected mixed-width traces
retired the relocated path `0x10 -> 0xfc`, the 32-bit instruction at `0xfe`
with length 4, and the compressed branch at `0x102` to `0x110`, with no traps.
Loop, CSR read-only trap/return, atomic interference, and branch-kill
assertions passed for all their identities.

The three fetch-boundary programs each produced one instruction access fault
at PC `0xfffe` (`mcause=1`, raw prefix `0x5357`) and completed after handler
return. The frozen v1.6.5 scenario contract requires `mtval=0x10000`; all
three actual ISS records report `mtval=0x0000fffe`. Thus there are six traps
matching the expected event PC/cause classes (three CSR illegal-instruction
traps and three fetch access faults), zero unexpected traps, but three
failed scenario assertions due to the frozen `mtval` requirement. Completion
did not override those failures. The failed reference manifest and all traces
and sidecars are retained. The reference manifest SHA-256 is
`a65a3ace6a54f2a50b9c3c87e173744bad3c2ba0535a826600860155c43e8bf8`; its
separate read-only validation record SHA-256 is
`470b68d3f1016cb1478fc00bca5b1f0c413fbe3f2acfef46b8896969a4499e91`.
No program, expected behavior, or assertion was changed to accommodate the
discrepancy.

Scenario fixtures pass 3/3, including a synthetic completion-store case that
still fails after falling into the address gap. Saved-reference validation
tests pass 3/3 (wrong seal and missing trace rejected, scenario failures
retained); Stage 16.8B correction tests pass 5/5 and contract tests pass 4/4.
All 72 trace/sidecar hashes and 18 captured image hashes validate, the
corrected evaluation seal verifies, and whitespace checking passes. Because
the frozen fetch assertion failed, no simulator campaign or observation
export was started. XSim and Verilator status is therefore NOT RUN (scenario
gate failed), not unavailable. No policy comparison was run.

## Stage 16.9B qualified release package (2026-11-19)

The selected release result is the separately versioned Stage 16.8C repair
`reports/stage16_8c_evaluation/run_predicted_budget_repair_v3`, never the
provisional v7 aggregates. Its correction report and saved validation remain
bound to the unchanged v7 source and Stage 16.9A qualification v3. The
predicted-cycle skip-and-continue repair changed 84 of 640 selected sequences
and 14 of 1,920 target outcomes; 90% and 95% target counts were unchanged,
while 100% attainment changed from 290/640 to 304/640. The 1,120 unaffected
trajectories and 3,360 target rows remain semantically equal to v7.

Stage 16.9B assembles a repo-shaped package and a relative-path inventory,
including corrected corpus metadata/images, validated XSim/Verilator
evidence, scenario-valid ISS references, frozen model bundle/checkpoint
closure, producer snapshots, authoritative repaired results, correction and
qualification records, source, protocols, and focused tests. Compiled
simulator caches are excluded. Its saved-artifact verifier checks hashes and
seals without fitting, inference, simulation, or MATLAB model replay.
Absolute paths in sealed records are retained; the verifier remaps them to
package-local files and fails on unmapped file reads. The fresh-copy check
therefore establishes portability of saved checks only, not clean-checkout
recreation of original experiments.

Release readiness remains HOLD for reproducibility review. Scientific
limitations remain visible: negative cycle R-squared and broad intervals, a
small grouped corpus (18 identities, 15 unique images, six families), no
policy-level duplicate/family sensitivity, no measured host-runtime savings,
and no target-success probability calibration. Corpus correction followed
ISS inspection; corrected RTL was evaluated with models trained on
earlier-revision observations. Evaluation used saved observations offline,
not live simulator acquisition. The bounded acquisition smoke is an
orchestration check, not a full active-learning effectiveness experiment. No
uniform improvement is demonstrated.

Release report:
`documentation/machine_learning/stage16_9b/STAGE16_9B_RELEASE_CLOSEOUT.md`.
Verification instructions:
`documentation/machine_learning/stage16_9b/VERIFY_RELEASE.md`.
The proposed allowlist and file size/hash inventory are in
`reports/stage16_9b_release/release_inventory_v3.json`. The first two package
assemblies are retained with their missing source dependencies recorded;
v3 was the corrected successor at the Stage 16.9B closeout; no Git staging, commit,
push, merge, tag, LFS, or other Git storage change was made.

Stage 16.9C release-candidate preparation preserves the 16.9B package v3 and
inventory v3 unchanged. The successor saved-evidence candidate is package v4
with inventory v4 and a hash-pinned list of 91 omitted generated Verilator
build/cache outputs. These outputs are not referenced by the archived
engineering producer hashes, campaign evidence hashes, or snapshots consumed
by the saved-evidence verifier. The v4 profile retains the engineering/ISS
and saved campaign/evaluation checks and rejects missing required evidence.
See `documentation/machine_learning/stage16_9b/VERIFY_RELEASE.md`. This
package profile does not establish full model replay or fresh simulator
reproduction; all scientific and reproducibility limitations in the Stage
16.9B closeout remain in effect.
