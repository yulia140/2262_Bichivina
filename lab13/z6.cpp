#include <iostream>
#include <vector>
#include <algorithm>
#include "extbox.hpp"

int main() {
    std::vector<box*> v;

    v.push_back(new box(1, 2, 3));          
    v.push_back(new extbox(10, 10, 10, 2)); 
    v.push_back(new box(5, 5, 5));          
    v.push_back(new extbox(8, 6, 4, 1));    
    v.push_back(new box(2, 3, 4));          
    v.push_back(new extbox(10, 8, 5, 1));   
    v.push_back(new box(4, 4, 4));          
    v.push_back(new extbox(12, 6, 4, 2));   

    std::cout << "=== До сортировки ===" << std::endl;
    for (box* p : v) {
        std::cout << "volume = " << p->volume() << std::endl;
    }

    std::sort(v.begin(), v.end(), [](box* a, box* b) {
        return a->volume() < b->volume();
    });

    std::cout << "\n=== После сортировки ===" << std::endl;
    for (box* p : v) {
        std::cout << "volume = " << p->volume() << std::endl;
        p->print();
    }

    for (box* p : v) {
        delete p;
    }

    return 0;
}