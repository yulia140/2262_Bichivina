#include <iostream>
#include "extbox.hpp"

int main() {
    box b(10, 6, 3);
    extbox e(10, 6, 3, 1);

    std::cout << "=== box ===" << std::endl;
    b.addr();
    std::cout << "sizeof(box)    = " << sizeof(b) << std::endl;
    std::cout << "volume         = " << b.volume() << std::endl;

    std::cout << "\n=== extbox ===" << std::endl;
    e.addr();
    std::cout << "sizeof(extbox) = " << sizeof(e) << std::endl;
    std::cout << "volume         = " << e.volume() << std::endl;

    box *y = new extbox(10, 6, 3, 1);
    std::cout << "\n=== box* -> extbox ===" << std::endl;
    std::cout << "y->volume()    = " << y->volume() << std::endl;
    delete y;

    return 0;
}