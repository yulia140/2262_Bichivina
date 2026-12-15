#pragma once
#include "extbox.hpp"
#include "contents.hpp"

class package : public extbox, public contents {
public:
    package(double l, double w, double h, double t, double p, double f)
        : extbox(l, w, h, t), contents(p, f) {}

    double delivery_price() const override;
    void addr() const;
};

double package::delivery_price() const {
    return contents::delivery_price() + volume() * 0.5;
}

void package::addr() const {
    std::cout << "&package   = " << this << std::endl;
    extbox::addr();
    contents::addr();
}