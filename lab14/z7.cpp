#include <iostream>

template <int N, typename T>
constexpr inline T ipow(T x) {
    if constexpr (N == 1)
        return x;
    else if constexpr (N % 2 == 0)
        return ipow<N / 2>(x * x);
    else
        return ipow<N / 2>(x * x) * x;
}

template <typename T>
constexpr inline T ipow(int N, T x) {
    if (N == 1)
        return x;
    else if (N % 2 == 0)
        return ipow(N / 2, x * x);
    else
        return ipow(N / 2, x * x) * x;
}

int main() {
    std::cout << ipow<3>(2.0) << std::endl;
    std::cout << ipow(3, 2.0) << std::endl;

    int n = 4;
    std::cout << ipow(n, 3.0) << std::endl;

    return 0;
}