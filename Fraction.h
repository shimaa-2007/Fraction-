#ifndef FRACTION_H
#define FRACTION_H
#include <iostream>
using namespace std;

class Fraction{
    private:
        int numerator;
        int denominator;
        void simplify(); 

    public:
    
        Fraction();
        Fraction(int n, int d); 

        // Arithmetic operators
        Fraction operator+(const Fraction& f) const;
        Fraction operator-(const Fraction& f) const;
        Fraction operator*(const Fraction& f) const;
        Fraction operator/(const Fraction& f) const;

        // Comparison operators
        bool operator==(const Fraction& f) const;
        bool operator!=(const Fraction& f) const;
        bool operator<(const Fraction& f) const;
        bool operator>(const Fraction& f) const;
        bool operator<=(const Fraction& f) const;
        bool operator>=(const Fraction& f) const;

        // Input/Output
        friend ostream& operator<<(ostream& out, const Fraction& f);
        friend istream& operator>>(istream& in, Fraction& f);   
};

#endif