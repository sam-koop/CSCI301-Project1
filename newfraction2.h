#ifndef NEWFRACTION2_H
#define NEWFRACTION2_H

#include <iostream>
using namespace std;

class Fraction
{
private:
    int numerator;
    int denominator;

public:
    Fraction(int n=0, int d=1);

    Fraction operator+(const Fraction& f) const;
    Fraction operator-(const Fraction& f) const;

    friend Fraction operator*(const Fraction& f1, const Fraction& f2);
    friend Fraction operator/(const Fraction& f1, const Fraction& f2);

    friend ostream& operator<<(ostream& out, const Fraction& f);
    friend istream& operator>>(istream& in, Fraction& f);
};

#endif