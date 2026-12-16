#include <iostream>
#include <vector>
#include <string>

template <typename T, typename P>
std::vector<T> filter(const std::vector<T>& V, P pred) {
    std::vector<T> res;
    for (const auto& x : V) {
        if (pred(x)) {
            res.push_back(x);
        }
    }
    return res;
}

bool is_even(int x) {
    return x % 2 == 0;
}

bool long_word(const std::string& s) {
    return s.length() > 3;
}

int main() {
    std::vector<int> v1 = {1, 2, 3, 4, 5, 6};
    auto r1 = filter(v1, is_even);
    for (int x : r1) std::cout << x << ' ';
    std::cout << std::endl;

    std::vector<double> v2 = {-1.5, 0.0, 2.3, -4.2, 5.1};
    auto r2 = filter(v2, [](double x) { return x > 0; });
    for (double x : r2) std::cout << x << ' ';
    std::cout << std::endl;

    std::vector<std::string> v3 = {"cat", "elephant", "dog", "computer"};
    auto r3 = filter(v3, long_word);
    for (const auto& s : r3) std::cout << s << ' ';
    std::cout << std::endl;

    return 0;
}