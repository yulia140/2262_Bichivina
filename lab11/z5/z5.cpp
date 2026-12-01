#include <iostream>

int foo_stack() {
    int x[100010001];
    return x[100010000];
}

int foo_heap() {
    int* x = new int[100010001];
    int r = x[100010000];
    delete[] x;
    return r;
}

int foo_static() {
    static int x[100010001];
    return x[100010000];
}

int main() {
    std::cout << foo_heap() << std::endl;
    std::cout << foo_static() << std::endl;
    return 0;
}