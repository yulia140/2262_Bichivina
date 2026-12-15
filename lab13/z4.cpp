#include <iostream>
#include "extbox.hpp"

int main() {
    box *y = new extbox(10, 6, 3, 1);
    extbox *e = new extbox(10, 6, 3, 1);

    std::cout << "y (box*) -> extbox(10,6,3,1)" << std::endl;
    std::cout << "y->volume() = " << y->volume() << std::endl;

    std::cout << "\ne (extbox*) -> extbox(10,6,3,1)" << std::endl;
    std::cout << "e->volume() = " << e->volume() << std::endl;

    std::cout << "\nbox::volume via y   = " << y->box::volume() << std::endl;

    delete y;
    delete e;
    return 0;
}