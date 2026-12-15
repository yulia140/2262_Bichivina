#pragma once
#include "box.hpp"

class extbox : public box {
protected:
    double thickness;
public:
    extbox(double len, double wid, double hei, double thick = 0)
        : box(len, wid, hei), thickness(thick) {}

    double volume() const override;
    void addr() const;
    void print() const;
};

double extbox::volume() const {
    return (length - 2*thickness)
         * (width  - 2*thickness)
         * (height - 2*thickness);
}

void extbox::addr() const {
    box::addr();
    std::cout << "&thickness = " << &thickness << std::endl;
    std::cout << "&extbox    = " << this       << std::endl;
}

void extbox::print() const {
    box::print();
    std::cout << "thickness = " << thickness << std::endl;
}