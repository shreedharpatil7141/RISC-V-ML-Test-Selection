"""Stage 16.5 protocol-v1.1 policy primitives and isolated replay interfaces.

This module intentionally contains no fitting code.  Policy objects receive only
PolicyCandidate/PolicyState values; actual observations live in Evaluator.
"""
from __future__ import annotations

from dataclasses import dataclass, field
from datetime import datetime, timezone
import math
import random
from types import MappingProxyType
from typing import Callable, Iterable, Mapping, Sequence


PROTOCOL_POLICY_NAMES = {
    "random": "Random",
    "static_heuristic": "Static heuristic",
    "predicted_marginal_coverage": "Predicted marginal coverage",
    "cost_aware": "Cost-aware predicted coverage",
    "uncertainty_aware": "Uncertainty-aware",
    "hybrid": "Hybrid exploration/exploitation",
    "full_suite": "Full-suite reference",
    "actual_label_greedy": "Greedy actual-label reference",
}
ALPHA_GRID = (0.0, 0.5, 1.0)
LAMBDA_GRID = (0.25, 0.5, 0.75)
TEST_COUNT_BUDGETS = (5, 10, 20, 40)
PREDICTED_CYCLE_FRACTIONS = (0.25, 0.5, 0.75, 1.0)
TARGET_FRACTIONS = (0.90, 0.95, 1.0)
ABSOLUTE_REACHABLE_BINS = 277


class NotEvaluable(ValueError):
    """A required protocol input is absent or unsupported."""


@dataclass(frozen=True)
class PolicyCandidate:
    logical_id: str
    simulator: str
    outer_fold: int
    feature_set: str
    configuration: str
    applicable_bins: frozenset[str]
    probabilities: Mapping[str, float]
    prediction_status: Mapping[str, str]
    predicted_cycles: float | None = None
    predicted_cost_status: str = "missing_prediction"
    # These are exact protocol inputs, not proxies.  None means unavailable.
    distinct_decoded_opcode_classes: int | None = None
    static_instruction_count: int | None = None
    static_unavailable_reason: str | None = None

    def __post_init__(self) -> None:
        object.__setattr__(self, "applicable_bins", frozenset(self.applicable_bins))
        object.__setattr__(self, "probabilities", MappingProxyType(dict(self.probabilities)))
        object.__setattr__(self, "prediction_status", MappingProxyType(dict(self.prediction_status)))
        if not self.logical_id or self.simulator not in {"xsim", "verilator"}:
            raise ValueError("candidate identity/simulator is invalid")
        if self.outer_fold not in range(1, 6):
            raise ValueError("outer fold must be 1..5")
        if set(self.probabilities) - self.applicable_bins:
            raise ValueError("probability provided for a non-applicable bin")
        if set(self.prediction_status) - self.applicable_bins:
            raise ValueError("prediction status provided for a non-applicable bin")
        if not set(self.probabilities).issubset(self.prediction_status):
            raise ValueError("probability lacks prediction status")


@dataclass(frozen=True)
class PolicyState:
    simulator: str
    outer_fold: int
    feature_set: str
    candidates: tuple[PolicyCandidate, ...]
    covered_bins: frozenset[str] = frozenset()
    remaining_budget: float | None = None
    remaining_budget_mode: str | None = None
    selected_ids: tuple[str, ...] = ()

    def __post_init__(self) -> None:
        object.__setattr__(self, "candidates", tuple(self.candidates))
        object.__setattr__(self, "covered_bins", frozenset(self.covered_bins))
        object.__setattr__(self, "selected_ids", tuple(self.selected_ids))
        ids = [c.logical_id for c in self.candidates]
        if len(ids) != len(set(ids)):
            raise ValueError("duplicate candidate IDs")
        if any((c.simulator, c.outer_fold, c.feature_set) !=
               (self.simulator, self.outer_fold, self.feature_set) for c in self.candidates):
            raise ValueError("candidate pool crosses simulator/fold/feature boundary")
        if set(self.selected_ids) - set(ids):
            raise ValueError("selection history contains an ID outside this pool")
        if self.remaining_budget is not None and (not math.isfinite(self.remaining_budget) or self.remaining_budget < 0):
            raise ValueError("remaining budget must be finite and nonnegative")
        if self.remaining_budget_mode not in {None, "test_count", "predicted_cycles", "sequential_observed_cycles"}:
            raise ValueError("unknown remaining budget mode")


def _probability(candidate: PolicyCandidate, bin_id: str) -> float:
    status = candidate.prediction_status.get(bin_id, "missing_prediction")
    if status in {"inapplicable", "unsupported"}:
        raise NotEvaluable(f"{status}:{candidate.logical_id}:{bin_id}")
    if bin_id not in candidate.probabilities:
        raise NotEvaluable(f"missing_probability:{candidate.logical_id}:{bin_id}:{status}")
    p = candidate.probabilities[bin_id]
    if not math.isfinite(p) or p < 0 or p > 1:
        raise ValueError(f"invalid probability {candidate.logical_id}:{bin_id}={p!r}")
    return p


def _eligible_bins(candidate: PolicyCandidate, covered: frozenset[str]) -> tuple[str, ...]:
    return tuple(sorted(candidate.applicable_bins - covered))


def marginal_gain(candidate: PolicyCandidate, covered: frozenset[str]) -> float:
    return sum(_probability(candidate, b) for b in _eligible_bins(candidate, covered))


def normalized_bernoulli_entropy(p: float) -> float:
    if not math.isfinite(p) or p < 0 or p > 1:
        raise ValueError("entropy requires a finite probability in [0,1]")
    if p in (0.0, 1.0):
        return 0.0
    return -(p * math.log(p) + (1 - p) * math.log1p(-p)) / math.log(2.0)


def normalize_pool_max(values: Sequence[float]) -> tuple[float, ...]:
    if any(not math.isfinite(v) or v < 0 for v in values):
        raise ValueError("hybrid components must be finite and nonnegative")
    maximum = max(values, default=0.0)
    return tuple(0.0 for _ in values) if maximum == 0 else tuple(v / maximum for v in values)


def probability_ambiguity(candidate: PolicyCandidate, covered: frozenset[str]) -> float:
    # This is normalized Bernoulli entropy (point-probability ambiguity), not
    # epistemic uncertainty, model disagreement, or a calibrated interval.
    return sum(normalized_bernoulli_entropy(_probability(candidate, b))
               for b in _eligible_bins(candidate, covered))


def static_score(candidate: PolicyCandidate) -> float:
    if candidate.distinct_decoded_opcode_classes is None or candidate.static_instruction_count is None:
        reason = candidate.static_unavailable_reason or "exact static heuristic fields are absent"
        raise NotEvaluable(reason)
    if candidate.distinct_decoded_opcode_classes < 0 or candidate.static_instruction_count < 0:
        raise ValueError("static heuristic counts must be nonnegative")
    return candidate.distinct_decoded_opcode_classes + 0.01 * min(candidate.static_instruction_count, 100)


def _rank(candidates: Iterable[PolicyCandidate], scores: Mapping[str, float]) -> list[str]:
    for logical_id, score in scores.items():
        if not math.isfinite(score):
            raise ValueError(f"nonfinite score for {logical_id}")
    return sorted(scores, key=lambda logical_id: (-scores[logical_id], logical_id))


def score_order(state: PolicyState, policy_name: str, *, seed: int | None = None,
                alpha: float | None = None, lambda_: float | None = None,
                hybrid_normalizer: Callable[[Sequence[float]], Sequence[float]] | None = None) -> list[str]:
    """Freeze a score order. Adaptive callers invoke again after each reveal."""
    ids = {c.logical_id for c in state.candidates}
    remaining = [c for c in state.candidates if c.logical_id not in state.selected_ids]
    if policy_name not in PROTOCOL_POLICY_NAMES:
        raise ValueError(f"unknown protocol policy name: {policy_name}")
    if policy_name == "full_suite":
        raise PermissionError("full-suite is evaluator-only")
    if policy_name == "actual_label_greedy":
        raise PermissionError("actual-label greedy is evaluator-only")
    if not remaining:
        return []
    if policy_name == "random":
        if seed is None:
            raise NotEvaluable("Random requires a declared policy seed")
        ordered = sorted(c.logical_id for c in remaining)
        random.Random(seed).shuffle(ordered)
        return ordered
    if policy_name == "static_heuristic":
        return _rank(remaining, {c.logical_id: static_score(c) for c in remaining})
    if policy_name in {"predicted_marginal_coverage", "cost_aware", "uncertainty_aware", "hybrid"}:
        gain = {c.logical_id: marginal_gain(c, state.covered_bins) for c in remaining}
        if policy_name == "predicted_marginal_coverage":
            return _rank(remaining, gain)
        if policy_name == "uncertainty_aware":
            return _rank(remaining, {c.logical_id: probability_ambiguity(c, state.covered_bins) for c in remaining})
        if policy_name == "cost_aware":
            if alpha not in ALPHA_GRID:
                raise NotEvaluable(f"alpha must be one of {ALPHA_GRID}; no selected development alpha is recorded")
            values: dict[str, float] = {}
            for c in remaining:
                if c.predicted_cost_status != "fit" or c.predicted_cycles is None or not math.isfinite(c.predicted_cycles) or c.predicted_cycles <= 0:
                    raise NotEvaluable(f"invalid/missing predicted cost:{c.logical_id}")
                # Costs are strictly positive, so max(cost, epsilon) equals cost.
                values[c.logical_id] = gain[c.logical_id] / c.predicted_cycles ** alpha
            return _rank(remaining, values)
        if lambda_ not in LAMBDA_GRID:
            raise NotEvaluable(f"lambda must be one of {LAMBDA_GRID}; no selected development lambda is recorded")
        if hybrid_normalizer is None:
            raise NotEvaluable("protocol v1.1 does not specify a normalization rule for hybrid components")
        entropy = {c.logical_id: probability_ambiguity(c, state.covered_bins) for c in remaining}
        ids_ordered = [c.logical_id for c in remaining]
        norm_gain = list(hybrid_normalizer([gain[i] for i in ids_ordered]))
        norm_entropy = list(hybrid_normalizer([entropy[i] for i in ids_ordered]))
        if len(norm_gain) != len(ids_ordered) or len(norm_entropy) != len(ids_ordered):
            raise ValueError("hybrid normalizer changed pool length")
        scores = {i: lambda_ * float(u) + (1 - lambda_) * float(g)
                  for i, u, g in zip(ids_ordered, norm_entropy, norm_gain)}
        return _rank(remaining, scores)
    raise AssertionError("unreachable policy dispatch")


@dataclass(frozen=True)
class Observation:
    hits: frozenset[str]
    observed_cost: float | None
    label_states: Mapping[str, str]

    def __post_init__(self) -> None:
        object.__setattr__(self, "hits", frozenset(self.hits))
        object.__setattr__(self, "label_states", MappingProxyType(dict(self.label_states)))


class Evaluator:
    """Outcome store with selected-only reveal and auditable access records."""
    def __init__(self, outcomes: Mapping[str, Observation], *, run_id: str = "", protocol_id: str = "",
                 feature_set: str = "", simulator: str = "", outer_fold: int | None = None):
        self.__outcomes = dict(outcomes)
        self.__selected: set[str] = set()
        self.__run_id = run_id
        self.__protocol_id = protocol_id
        self.__feature_set = feature_set
        self.__simulator = simulator
        self.__outer_fold = outer_fold
        self.access_log: list[dict[str, object]] = []

    def _evaluation_read(self, logical_id: str, role: str, fields: list[str]) -> None:
        self.access_log.append({"run_id": self.__run_id, "protocol_id": self.__protocol_id,
                                "role": role, "logical_id": logical_id,
                                "feature_set": self.__feature_set, "simulator": self.__simulator,
                                "outer_fold": self.__outer_fold,
                                "requested_fields": fields, "authorized": True,
                                "timestamp": datetime.now(timezone.utc).isoformat()})

    def authorize_execution(self, logical_id: str) -> None:
        if logical_id not in self.__outcomes:
            raise KeyError(f"no evaluator observation for {logical_id}")
        self.__selected.add(logical_id)

    def reveal_selected(self, logical_id: str, *, run_id: str, protocol_id: str,
                        role: str, timestamp: str) -> Observation:
        if logical_id not in self.__selected:
            self.access_log.append({"logical_id": logical_id, "authorized": False,
                                    "requested_fields": ["coverage", "observed_cycles"]})
            raise PermissionError(f"outcome access denied for unselected candidate {logical_id}")
        self.access_log.append({"run_id": run_id, "protocol_id": protocol_id, "role": role,
                                "logical_id": logical_id, "feature_set": self.__feature_set,
                                "simulator": self.__simulator, "outer_fold": self.__outer_fold,
                                "requested_fields": ["coverage", "observed_cycles"],
                                "authorized": True, "timestamp": timestamp})
        return self.__outcomes[logical_id]

    def full_suite_union(self, ids: Sequence[str]) -> frozenset[str]:
        if any(i not in self.__outcomes for i in ids):
            raise KeyError("full-suite IDs not found")
        for i in ids:
            self._evaluation_read(i, "evaluator_only_pool_union", ["coverage"])
        return frozenset().union(*(self.__outcomes[i].hits for i in ids))

    def greedy_actual_label_reference(self, ids: Sequence[str], *, initial: frozenset[str] = frozenset()) -> list[str]:
        """Evaluator-only experimental comparator; not an upper-bound claim."""
        remaining = set(ids)
        covered = set(initial)
        order: list[str] = []
        # All reads occur only within this evaluator-only reference.
        for i in sorted(remaining):
            self._evaluation_read(i, "evaluator_only_actual_label_reference", ["coverage"])
        while remaining:
            best = min(remaining, key=lambda i: (-len(self.__outcomes[i].hits - covered), i))
            order.append(best)
            covered.update(self.__outcomes[best].hits)
            remaining.remove(best)
        return order


def take_test_count(order: Sequence[str], count: int) -> list[str]:
    if count not in TEST_COUNT_BUDGETS:
        raise ValueError("test-count budget is not in frozen grid")
    return list(order[:count])


def take_predicted_cycle_budget(order: Sequence[str], costs: Mapping[str, float], budget: float) -> tuple[list[str], float]:
    if not math.isfinite(budget) or budget < 0:
        raise ValueError("predicted cycle budget must be finite and nonnegative")
    chosen: list[str] = []
    spent = 0.0
    for logical_id in order:
        cost = costs.get(logical_id)
        if cost is None or not math.isfinite(cost) or cost <= 0:
            raise NotEvaluable(f"invalid/missing predicted cost:{logical_id}")
        if cost <= budget - spent:
            chosen.append(logical_id)
            spent += cost
    return chosen, spent


class SequentialObservedBudget:
    """Observed-cost account; future costs enter only after selected execution."""
    def __init__(self, budget: float):
        if not math.isfinite(budget) or budget < 0:
            raise ValueError("observed cycle budget must be finite and nonnegative")
        self.budget = budget
        self.spent = 0.0

    @property
    def remaining(self) -> float:
        return max(0.0, self.budget - self.spent)

    @property
    def may_execute_next(self) -> bool:
        return self.spent < self.budget

    def record_selected_execution(self, observed_cost: float) -> float:
        if not self.may_execute_next:
            raise PermissionError("observed-cycle budget is exhausted")
        if not math.isfinite(observed_cost) or observed_cost < 0:
            raise NotEvaluable("selected execution has missing or invalid observed cost")
        self.spent += observed_cost
        return max(0.0, self.spent - self.budget)


def target_summary(initial: frozenset[str], selected_hits: frozenset[str], pool_union: frozenset[str],
                   *, evidence_complete: bool = True) -> list[dict[str, object]]:
    out = []
    combined = initial | selected_hits
    for fraction in TARGET_FRACTIONS:
        required = math.ceil(fraction * len(pool_union))
        reached = len(combined & pool_union) >= required
        status = "initially_satisfied" if len(initial & pool_union) >= required else ("target_reached" if reached else "not_attained")
        if not evidence_complete and status != "initially_satisfied":
            status = "not_evaluable"
        out.append({"target_fraction": fraction, "required_pool_bins": required,
                    "target_status": status, "coverage_retained": len(combined & pool_union),
                    "absolute_coverage_bins": len(combined),
                    "absolute_denominator": ABSOLUTE_REACHABLE_BINS})
    return out
