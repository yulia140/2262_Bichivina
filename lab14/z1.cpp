#include <iostream>

template <typename T>
T abs(T x) {
    return x < 0 ? -x : x;
}

template <typename T>
T min(T x, T y) {
    return x < y ? x : y;
}

template <typename T>
int sign(T x) {
    return (x > 0) - (x < 0);
}

int main() {
    std::cout << "abs(-5)      = " << abs(-5) << std::endl;
    std::cout << "abs(-2.5)    = " << abs(-2.5) << std::endl;

    std::cout << "min(3, 7)    = " << min(3, 7) << std::endl;
    std::cout << "min(2.5,-1.5)= " << min(2.5, -1.5) << std::endl;

    std::cout << "sign(-5)     = " << sign(-5) << std::endl;
    std::cout << "sign(0)      = " << sign(0) << std::endl;
    std::cout << "sign(2.5)    = " << sign(2.5) << std::endl;

    return 0;
}