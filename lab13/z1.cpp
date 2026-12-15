#include <iostream>
#include "box.hpp"

int main() {
    box b(3, 4, 5);

    b.print();
    std::cout << "volume = " << b.volume() << std::endl;
    b.addr();
    std::cout << "sizeof(box) = " << sizeof(box) << " bytes" << std::endl;

    return 0;
}