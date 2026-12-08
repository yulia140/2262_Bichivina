#include <iostream>
#include "box4.cpp"

// Объект в статической памяти (глобальная переменная)
static box static_box(1, 2, 3);

int main() {
    // Объект на стеке
    box stack_box(10, 8, 5);
    
    // Объект в куче
    box *heap_box = new box(4, 5, 6);

    std::cout << "sizeof(box) = " << sizeof(box) << " bytes\n\n";

    std::cout << "--- STACK ---" << std::endl;
    stack_box.addr();

    std::cout << "--- STATIC ---" << std::endl;
    static_box.addr();

    std::cout << "--- HEAP ---" << std::endl;
    heap_box->addr();

    delete heap_box;
    return 0;
}