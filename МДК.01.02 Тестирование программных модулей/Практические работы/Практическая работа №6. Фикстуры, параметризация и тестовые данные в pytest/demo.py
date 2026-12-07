"""
Демо к занятию о фикстурах и параметризации в pytest.

Запуск из папки файла: python -m pytest -v test_discount_demo.py
"""

import pytest

def final_price(total: int, vip: bool) -> int:
    if total <= 0:
        raise ValueError("Сумма заказа должна быть положительной")

    return total * 9 // 10 if vip else total

@pytest.fixture
def cart() -> list[int]:
    # pytest вызывает фикстуру заново для каждого тестового случая.
    return [400, 599]

def test_cart_without_discount(cart: list[int]) -> None:
    assert final_price(sum(cart), vip=False) == 999

@pytest.mark.parametrize(
    ("item_price", "vip", "expected"),
    [
        pytest.param(1, False, 1000, id="regular"),
        pytest.param(1, True, 900, id="vip"),
        pytest.param(20, True, 917, id="vip-rounds-down"),
    ],
)

def test_cart_with_extra_item(
    cart: list[int], item_price: int, vip: bool, expected: int
) -> None:
    cart.append(item_price)
    assert final_price(sum(cart), vip) == expected