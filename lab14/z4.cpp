#include <iostream>
#include <vector>

int main() {
    std::vector<int> v1(100);
    std::vector<int> v2(100, 0);
    std::vector v3(100, 0);

    std::cout << v1.size() << ' ' << v2.size() << ' ' << v3.size() << std::endl;

    return 0;
}