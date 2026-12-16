#include <iostream>
#include <vector>

template <typename T>
class numerator {
private:
    int id;
    T value;
public:
    static int count;

    numerator(T v) : id(count++), value(v) {}

    int getid() const { return id; }
    T getval() const { return value; }
};

template <typename T>
int numerator<T>::count = 0;

int main() {
    numerator x = 10, y = 20;
    std::cout << "x " << x.getid() << " " << x.getval() << std::endl;
    std::cout << "y " << y.getid() << " " << y.getval() << std::endl;

    numerator<double> d = 3.5;
    std::cout << "d " << d.getid() << " " << d.getval() << std::endl;

    std::vector<numerator<int>> v = {5, 4, 3, 2, 1};
    for (const auto& n : v) {
        std::cout << n.getid() << ":" << n.getval() << " ";
    }
    std::cout << std::endl;

    std::cout << "count<int> = " << numerator<int>::count << std::endl;
    std::cout << "count<double> = " << numerator<double>::count << std::endl;

    return 0;
}