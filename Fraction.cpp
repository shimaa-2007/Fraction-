#include "Fraction.h"
#include <numeric> // gcd

Fraction::Fraction() {
    numerator = 0;
    denominator = 1;
}

Fraction::Fraction(int n, int d) {
    if (d == 0) {
        cout << "Denominator cannot be zero. Setting to 1 by default.\n";
        denominator = 1;
    } else {
        denominator = d;
    }
    numerator = n;
    simplify();
}

//Simplify 
void Fraction::simplify() {
    int gcd = std::gcd(numerator, denominator);
    numerator /= gcd;
    denominator /= gcd;
    if (denominator < 0) { // -ve denominators
        numerator = -numerator;
        denominator = -denominator;
    }
}

//Arithmetic Operators
Fraction Fraction::operator+(const Fraction& f) const {
    return Fraction(numerator * f.denominator + f.numerator * denominator,
                    denominator * f.denominator);
}

Fraction Fraction::operator-(const Fraction& f) const {
    return Fraction(numerator * f.denominator - f.numerator * denominator,
                    denominator * f.denominator);
}

Fraction Fraction::operator*(const Fraction& f) const {
    return Fraction(numerator * f.numerator, denominator * f.denominator);
}

Fraction Fraction::operator/(const Fraction& f) const {
    return Fraction(numerator * f.denominator, denominator * f.numerator);
}

//Comparison Operators
bool Fraction::operator==(const Fraction& f) const {
    return numerator == f.numerator && denominator == f.denominator;
}

bool Fraction::operator!=(const Fraction& f) const {
    return !(*this == f);
}

bool Fraction::operator<(const Fraction& f) const {
    return numerator * f.denominator < f.numerator * denominator;
}

bool Fraction::operator>(const Fraction& f) const {
    return f < *this;
}

bool Fraction::operator<=(const Fraction& f) const {
    return !(*this > f);
}

bool Fraction::operator>=(const Fraction& f) const {
    return !(*this < f);
}

//Input/Output Operators
ostream& operator<<(ostream& out, const Fraction& f) {
    if (f.denominator == 1) out << f.numerator;
    else out << f.numerator << '/' << f.denominator;
    return out;
}

istream& operator>>(istream& in, Fraction& f) {
    char ch;
    in >> f.numerator;
    if (in.peek() == '/') {
        in >> ch >> f.denominator;
        if (f.denominator == 0) {
            cout << "Denominator cannot be zero. Setting to 1.\n";
            f.denominator = 1;
        }
    } else {
        f.denominator = 1;
    }
    f.simplify();
    return in;
}