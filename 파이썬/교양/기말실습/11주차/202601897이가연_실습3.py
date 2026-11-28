score = {"민수":90,"지우":85,"서연":95}
try:
    name = input('학생 이름 입력==>');
    print(f'{name} : {score[name]}점')
    
except KeyError:
    print("등록되지 않은 학생입니다.")

print("점수 조회를 종료합니다.")
