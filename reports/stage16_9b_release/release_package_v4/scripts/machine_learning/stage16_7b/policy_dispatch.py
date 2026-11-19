"""Stage 16.7B exact-name adapter for frozen Stage 16.5 policy primitives."""
from __future__ import annotations
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
ROOT = HERE.parents[2]
sys.path.insert(0, str(ROOT / "scripts/machine_learning/stage16_5"))
from policy_replay import PolicyState, score_order, normalize_pool_max  # noqa: E402
from protocol_v15 import load_frozen_protocol  # noqa: E402


PUBLIC_TO_CORE = {
    "Random": "random",
    "Static heuristic": "static_heuristic",
    "Predicted marginal coverage": "predicted_marginal_coverage",
    "Cost-aware predicted coverage": "cost_aware",
    "Uncertainty-aware": "uncertainty_aware",
    "Hybrid exploration/exploitation": "hybrid",
    "Full-suite reference": "full_suite",
    "Greedy actual-label reference": "actual_label_greedy",
}


def order(policy_name: str, state: PolicyState, *, seed: int | None = None,
          role: str = "deployable") -> list[str]:
    protocol, _ = load_frozen_protocol(verify_all_bytes=False)
    declared = protocol["policies"]["names"]
    if policy_name not in declared or policy_name not in PUBLIC_TO_CORE:
        raise ValueError(f"unknown exact Stage 16.7B policy name: {policy_name}")
    if role != "evaluator" and policy_name in {"Full-suite reference", "Greedy actual-label reference"}:
        raise PermissionError(f"{policy_name} is evaluator-only")
    settings = protocol["policies"]["parameters"]
    args: dict[str, object] = {}
    if policy_name == "Random":
        if seed not in settings["random_seeds"]:
            raise ValueError("Random seed is outside the frozen v1.5.0 seed set")
        args["seed"] = seed
    elif policy_name == "Cost-aware predicted coverage":
        args["alpha"] = settings["cost_alpha"]
    elif policy_name == "Hybrid exploration/exploitation":
        args["lambda_"] = settings["hybrid_lambda"]
        args["hybrid_normalizer"] = normalize_pool_max
    return score_order(state, PUBLIC_TO_CORE[policy_name], **args)
