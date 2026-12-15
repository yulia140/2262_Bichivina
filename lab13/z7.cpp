#include <iostream>
#include "package.hpp"

int main() {
    package p_stack(10, 8, 6, 1, 500, 2);
    package* p_heap = new package(12, 6, 4, 1, 700, 3);

    std::cout << "=== package (stack) ===" << std::endl;
    p_stack.addr();
    std::cout << "sizeof(package) = " << sizeof(p_stack) << std::endl;
    std::cout << "delivery_price  = " << p_stack.delivery_price() << std::endl;

    std::cout << "\n=== package (heap) ===" << std::endl;
    p_heap->addr();
    std::cout << "sizeof(package) = " << sizeof(*p_heap) << std::endl;
    std::cout << "delivery_price  = " << p_heap->delivery_price() << std::endl;

    box*      b_ptr = p_heap;
    extbox*   e_ptr = p_heap;
    contents* c_ptr = p_heap;

    std::cout << "\n=== pointers to package ===" << std::endl;
    std::cout << "box*      = " << b_ptr << std::endl;
    std::cout << "extbox*   = " << e_ptr << std::endl;
    std::cout << "contents* = " << c_ptr << std::endl;
    std::cout << "delivery via contents* = " << c_ptr->delivery_price() << std::endl;

    delete p_heap;
    return 0;
}