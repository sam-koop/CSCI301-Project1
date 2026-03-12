#include "newfraction2.h"

Fraction::Fraction(int n, int d)
{
    numerator = n;
    denominator = d;
}

Fraction Fraction::operator+(const Fraction& f) const
{
    int n = numerator*f.denominator + f.numerator*denominator;
    int d = denominator*f.denominator;
    return Fraction(n,d);
}

Fraction Fraction::operator-(const Fraction& f) const
{
    int n = numerator*f.denominator - f.numerator*denominator;
    int d = denominator*f.denominator;
    return Fraction(n,d);
}

Fraction operator*(const Fraction& f1, const Fraction& f2)
{
    return Fraction(f1.numerator*f2.numerator,
                    f1.denominator*f2.denominator);
}

Fraction operator/(const Fraction& f1, const Fraction& f2)
{
    return Fraction(f1.numerator*f2.denominator,
                    f1.denominator*f2.numerator);
}

ostream& operator<<(ostream& out, const Fraction& f)
{
    out << f.numerator << "/" << f.denominator;
    return out;
}

istream& operator>>(istream& in, Fraction& f)
{
    in >> f.numerator >> f.denominator;
    return in;
}