class Circle:
    def __init__(self,radius):
        self.radius = radius

    def getArea(self):
        print(f'원의 넓이: {self.radius**2}π')

    def getPerimeter(self):
        print(f'원의 둘레: {self.radius*2}π')

radius = int(input('원의 반지름==> '))

c = Circle(radius)

c.getArea()
c.getPerimeter()
