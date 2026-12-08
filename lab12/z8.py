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

# Создаем два объекта Point (левый верхний и правый нижний углы)
tl = Point(1, 10)
br = Point(10, 1)

# Создаем объект Rectangle
rect = Rectangle(tl, br)

# Проверяем работу
print("Левый верхний угол:", rect.top_left)
print("Правый нижний угол:", rect.bottom_right)
print("Прямоугольник:", rect)