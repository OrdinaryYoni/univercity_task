from math import *

class NegativeNumberError(Exception):
    def __str__(self):
        return "음수의 제곱근은 계산할 수 없습니다."

def sqrt_number(num):
    if n < 0:
        raise NegativeNumberError
    return sqrt(num)

try:
    n = int(input("제곱근을 구할 수 입력==>"))
    print(f"결과: {sqrt_number(n)}")
except NegativeNumberError as e:
    print(e)
