# -*- coding: cp1251 -*-

class Point:
    def __init__(self, x, y):
        self.x = x
        self.y = y

    def __str__(self):
        return f"({self.x},{self.y})"

class Rectangle:
    def __init__(self, top_left, bottom_right):
        self.top_left = top_left
        self.bottom_right = bottom_right

    def __str__(self):
        return f"Rectangle[{self.top_left}, {self.bottom_right}]"

rect = Rectangle(Point(0, 10), Point(10, 0))

print("Прямоугольник:", rect)

# Эта функция добавляется ПОСЛЕ создания класса
def area(self):
    width = abs(self.bottom_right.x - self.top_left.x)
    height = abs(self.top_left.y - self.bottom_right.y)
    return width * height

# Привязываем функцию к классу
Rectangle.area = area

print("Площадь прямоугольника:", rect.area())