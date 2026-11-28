try:
    filename = input("파일 이름 입력==>")
    with open(filename,"r") as f:
        line = f.readline()
        score = int(line.strip())

except FileNotFoundError:
    print("파일을 찾을 수 없습니다.")

except ValueError:
    print("파일의 첫 줄에 정수 점수가 있어야 합니다.")

else:
    print(f"점수 : {score}점")
