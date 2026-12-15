#include <iostream>
#include <vector>
#include <typeinfo>
#include "package.hpp"

int main() {
    std::vector<box*> v;

    v.push_back(new box(1, 2, 3));
    v.push_back(new box(2, 3, 4));
    v.push_back(new extbox(10, 8, 5, 1));
    v.push_back(new extbox(6, 6, 6, 2));
    v.push_back(new package(10, 8, 6, 1, 500, 2));
    v.push_back(new package(12, 6, 4, 1, 700, 3));
    v.push_back(new box(5, 5, 5));
    v.push_back(new extbox(4, 4, 4, 1));
    v.push_back(new package(8, 8, 8, 1, 300, 1));

    int box_count = 0;
    int extbox_count = 0;
    int package_count = 0;

    for (box* p : v) {
        if (typeid(*p) == typeid(box)) {
            box_count++;
        } else if (typeid(*p) == typeid(extbox)) {
            extbox_count++;
        } else if (typeid(*p) == typeid(package)) {
            package_count++;
        }
    }

    std::cout << "box     : " << box_count << std::endl;
    std::cout << "extbox  : " << extbox_count << std::endl;
    std::cout << "package : " << package_count << std::endl;
    std::cout << "total   : " << v.size() << std::endl;

    for (box* p : v) {
        delete p;
    }

    return 0;
}