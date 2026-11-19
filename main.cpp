#include <iostream>
#include <cassert>

class rational {
public:
    // Konstruktoren
    rational() : n(0), d(1) {}
    rational(int num, int den) : n(num), d(den) {
        assert(d != 0);
    }

    // Lese-Türen
    int numerator() const   { return n; }
    int denominator() const { return d; }

    // Schreib-Türen
    void set_numerator(int value) { n = value; }
    void set_denominator(int value) {
        assert(value != 0);
        d = value;
    }

private:
    int n;
    int d;   // INV: d != 0
};

// Plus-Operator: steht AUSSERHALB, darf also nur die Türen benutzen
rational operator+ (rational a, rational b) {
    int zaehler = a.numerator() * b.denominator()
                + a.denominator() * b.numerator();
    int nenner  = a.denominator() * b.denominator();
    return rational(zaehler, nenner);
}

int main() {
    rational a = rational(1, 2);
    rational b = rational(1, 3);
    rational c = a + b;
    std::cout << c.numerator() << "/" << c.denominator() << "\n";   // 5/6
    return 0;
}