#pragma once
#include <iostream>

class contents {
protected:
    double price;
    double fragility;
public:
    contents(double p, double f) : price(p), fragility(f) {}

    virtual double delivery_price() const;
    void addr() const;
};

double contents::delivery_price() const {
    return price + fragility * 100.0;
}

void contents::addr() const {
    std::cout << "&contents  = " << this      << std::endl;
    std::cout << "&price     = " << &price    << std::endl;
    std::cout << "&fragility = " << &fragility << std::endl;
}