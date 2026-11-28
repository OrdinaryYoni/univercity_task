class Dog:
    def __init__(self,name,breed,age):
        self.name = name
        self.breed = breed
        self.age = age

    def wagging(self):
        print(f'{self.name}이(가) 꼬리를 흔듭니다.')

    def barking(self):
        print(f'{self.name} : Wall Wall')

    def eating(self):
        food = input("먹이==> ")
        print(f'{self.name}이(가) {food}를(을) 먹습니다.')

name = input("개의 이름==> ")
breed = input("개의 품종==> ")
age = int(input("개의 나이==> "))

myDog = Dog(name,breed,age)

myDog.wagging()
myDog.barking()
myDog.eating()
