#include <iostream>
#include "extbox.hpp"

int main() {
    extbox a(10, 8, 5, 2);

    a.print();
    a.addr();
    std::cout << "sizeof(a) = " << sizeof(a) << " bytes" << std::endl;
    std::cout << "extbox::volume = " << a.volume() << std::endl;

    std::cout << "--- box methods ---" << std::endl;
    a.box::print();
    a.box::addr();
    std::cout << "box::volume = " << a.box::volume() << std::endl;

    return 0;
}