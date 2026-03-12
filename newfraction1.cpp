#include "newfraction1.h"

Fraction::Fraction(int n, int d)
{
    numerator = n;
    denominator = d;
}

void Fraction::setNumerator(int n)
{
    numerator = n;
}

void Fraction::setDenominator(int d)
{
    denominator = d;
}

int Fraction::getNumerator() const
{
    return numerator;
}

int Fraction::getDenominator() const
{
    return denominator;
}

void Fraction::display() const
{
    cout << numerator << "/" << denominator;
}

Fraction add(Fraction f1, Fraction f2)
{
    int n = f1.getNumerator()*f2.getDenominator() +
            f2.getNumerator()*f1.getDenominator();

    int d = f1.getDenominator()*f2.getDenominator();

    return Fraction(n,d);
}

Fraction subtract(Fraction f1, Fraction f2)
{
    int n = f1.getNumerator()*f2.getDenominator() -
            f2.getNumerator()*f1.getDenominator();

    int d = f1.getDenominator()*f2.getDenominator();

    return Fraction(n,d);
}

Fraction multiply(Fraction f1, Fraction f2)
{
    int n = f1.getNumerator()*f2.getNumerator();
    int d = f1.getDenominator()*f2.getDenominator();

    return Fraction(n,d);
}

Fraction divide(Fraction f1, Fraction f2)
{
    int n = f1.getNumerator()*f2.getDenominator();
    int d = f1.getDenominator()*f2.getNumerator();

    return Fraction(n,d);
}