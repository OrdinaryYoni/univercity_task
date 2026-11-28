def print_list(n):
    li = ["apple","banana","cherry"]
    print(f"리스트 추출 내용 :",li[n])
    
try:
    n = int(input("인덱스 입력==>"))
    print_list(n)
    
except IndexError:
    print("리스트의 범위를 벗어났습니다.")
