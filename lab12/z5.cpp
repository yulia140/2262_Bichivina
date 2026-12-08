 
#include <iostream>
#include "box.cpp"

int main() {
    box obj1(2, 3, 4);
    box obj2(10, 10, 10);
    
    box* x = &obj1;
    box* y = &obj2;

    std::cout << "--- Исходное состояние ---" << std::endl;
    std::cout << "obj1 volume = " << obj1.volume() << std::endl;
    std::cout << "obj2 volume = " << obj2.volume() << std::endl;

    *x = *y; 
    std::cout << "\n--- После *x = *y ---" << std::endl;
    std::cout << "obj1 volume = " << obj1.volume() << " (данные скопировались)" << std::endl;
    std::cout << "obj2 volume = " << obj2.volume() << " (не изменился)" << std::endl;

    *x = box(2, 3, 4); 

    x = y;
    std::cout << "\n--- После x = y ---" << std::endl;
    std::cout << "Адрес x: " << x << std::endl;
    std::cout << "Адрес y: " << y << std::endl;
    std::cout << "x->volume() = " << x->volume() << " (x теперь смотрит на obj2)" << std::endl;
    std::cout << "obj1 volume = " << obj1.volume() << " (сам obj1 не изменился)" << std::endl;

    return 0;
}
