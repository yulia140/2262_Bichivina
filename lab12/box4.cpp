#include <iostream>

class box {
private:
    double length;
    double width;
    double height;
    static int count;
public:
    box(double l, double w, double h) : length(l), width(w), height(h) {
        count++;
    }
    
    double volume();
    double surface();
    void addr();
};

int box::count = 0; // определение статического поля

double box::volume() {
    return length * width * height;
}

double box::surface() {
    return 2 * (length * width + length * height + width * height);
}

void box::addr() {
    std::cout << "object this = " << this << std::endl;
    std::cout << "length addr = " << &length << std::endl;
    std::cout << "width  addr = " << &width  << std::endl;
    std::cout << "height addr = " << &height << std::endl;
    std::cout << "count  addr = " << &count  << std::endl;
    std::cout << "-----------------------------------------------" << std::endl;
}