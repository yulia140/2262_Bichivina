#include <iostream>
#include "extbox.hpp"

int main() {
    box b_stack(3, 4, 5);
    box* b_heap = new box(6, 7, 8);

    extbox e_stack(10, 8, 5, 2);
    extbox* e_heap = new extbox(12, 6, 4, 1);

    std::cout << "=== box (stack) ===" << std::endl;
    b_stack.addr();
    std::cout << "volume = " << b_stack.volume() << std::endl;
    std::cout << "sizeof = " << sizeof(b_stack) << std::endl;

    std::cout << "\n=== box (heap) ===" << std::endl;
    b_heap->addr();
    std::cout << "volume = " << b_heap->volume() << std::endl;
    std::cout << "sizeof = " << sizeof(*b_heap) << std::endl;

    std::cout << "\n=== extbox (stack) ===" << std::endl;
    e_stack.addr();
    std::cout << "volume = " << e_stack.volume() << std::endl;
    std::cout << "sizeof = " << sizeof(e_stack) << std::endl;

    std::cout << "\n=== extbox (heap) ===" << std::endl;
    e_heap->addr();
    std::cout << "volume = " << e_heap->volume() << std::endl;
    std::cout << "sizeof = " << sizeof(*e_heap) << std::endl;

    delete b_heap;
    delete e_heap;
    return 0;
}