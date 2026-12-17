ALLOWED_TYPES = {"доход", "расход"}

def validate_transaction(title: str, amount: float, category: str, tx_type: str) -> tuple[bool, str]:
    # Проверка title
    if not title or not title.strip():
        return False, "Ошибка: название операции не может быть пустым."
    
    # Проверка amount
    if amount <= 0:
        return False, "Ошибка: сумма должна быть строго больше нуля."
    
    # Проверка category (не пустая и не только пробелы)
    if not category or not category.strip():
        return False, "Ошибка: категория не может быть пустой."
    
    # Проверка tx_type (должен быть в разрешённом списке)
    if tx_type.lower() not in ALLOWED_TYPES:
        allowed_str = ", ".join(sorted(ALLOWED_TYPES))
        return False, f"Ошибка: тип операции должен быть одним из: {allowed_str}."
    
    return True, "OK"
