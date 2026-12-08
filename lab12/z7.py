# -*- coding: cp1251 -*-
class Point:
    count = 0

    def __init__(self, x, y):
        Point.count += 1
        self.num = Point.count
        self.x = x
        self.y = y

    def __str__(self):
        return 'P' + str(self.num) + '(' + str(self.x) + ',' + str(self.y) + ')'

a = Point(10, 0)
b = Point(-5, 5)
c = Point(0, 10)

print(a, b, c)

print("\na.__dict__  =", a.__dict__)
print("a.__class__ =", a.__class__)

# Выводим только пользовательские атрибуты класса (без встроенных __xxx__)
print("\nPoint.__dict__ (только заданные) =")
for key, value in Point.__dict__.items():
    if not key.startswith('__'):
        print("   ", key, "=", value)

print("\nPoint.__class__ =", Point.__class__)