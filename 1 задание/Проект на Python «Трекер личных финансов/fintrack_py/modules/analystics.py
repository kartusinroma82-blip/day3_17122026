from typing import List, Dict
from models import Transaction

def expenses_by_category(transactions: List[Transaction]) -> Dict[str, float]:
    summary: Dict[str, float] = {}
    for tx in transactions:
        if tx.tx_type == "expense":
            summary[tx.category] = summary.get(tx.category, 0.0) + tx.amount
    return summary

def calculate_totals(transactions: List[Transaction]) -> dict:
    totals = {"income": 0.0, "expense": 0.0}
    for tx in transactions:
        if tx.tx_type == "income":
            totals["income"] += tx.amount
        elif tx.tx_type == "expense":
            totals["expense"] += tx.amount
    totals["balance"] = totals["income"] - totals["expense"]
    return totals
