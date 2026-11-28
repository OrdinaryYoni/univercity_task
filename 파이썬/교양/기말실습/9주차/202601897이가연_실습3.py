class Rectangle:
    def __init__(self,length,width):
        self.length = length
        self.width = width

    def getArea(self):
        print(f'사각형의 면적: {length*width}')

length = int(input('세로 길이==> '))
width = int(input('가로 길이==> '))

r = Rectangle(length,width)
r.getArea()
