#include "fraction.h"

// Constructor
Fraction::Fraction(int n, int d)
{
    numerator = n;
    denominator = d;
}

// Set functions
void Fraction::setNumerator(int n)
{
    numerator = n;
}

void Fraction::setDenominator(int d)
{
    denominator = d;
}

// Get functions
int Fraction::getNumerator() const
{
    return numerator;
}

int Fraction::getDenominator() const
{
    return denominator;
}

// Display function
void Fraction::display() const
{
    cout << numerator << "/" << denominator;
}