#ifndef NEWFRACTION1_H
#define NEWFRACTION1_H

#include <iostream>
using namespace std;

class Fraction
{
private:
    int numerator;
    int denominator;

public:
    Fraction(int n = 0, int d = 1);

    void setNumerator(int n);
    void setDenominator(int d);

    int getNumerator() const;
    int getDenominator() const;

    void display() const;
};

// Nonmember functions
Fraction add(Fraction f1, Fraction f2);
Fraction subtract(Fraction f1, Fraction f2);
Fraction multiply(Fraction f1, Fraction f2);
Fraction divide(Fraction f1, Fraction f2);

#endif