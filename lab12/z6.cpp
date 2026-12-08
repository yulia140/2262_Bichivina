#include <iostream>

class rational {
private:
    long long nom;
    unsigned long long denom;
public:
    rational() : nom(0), denom(1) {
    }

    rational(long long n) : nom(n), denom(1) {
    }

    rational(long long n, unsigned long long d) : nom(n), denom(d) {
    }

    rational(const rational& other) : nom(other.nom), denom(other.denom) {
    }

    void print() const {
        std::cout << nom << "/" << denom << std::endl;
    }
};

int main() {
    std::cout << "1. По умолчанию: ";
    rational a;
    a.print();

    std::cout << "2. Инициализация целым числом: ";
    rational b = 3;
    b.print();

    std::cout << "3. Инициализация двумя числами: ";
    rational c(-2, 3);
    c.print();

    std::cout << "4. Копирование: ";
    rational d = c;
    d.print();

    return 0;
}