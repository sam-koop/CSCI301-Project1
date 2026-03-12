/**
 * Test program for Fraction class
 * Name: Sam Koop
 * StarID: YOUR_STARID
 * Due Date: Week 1 Sunday
 * Instructor: CSCI 301
 */

#include <iostream>
#include "fraction.h"
using namespace std;

int main()
{
    Fraction f;

    f.setNumerator(3);
    f.setDenominator(5);

    cout << "Fraction is: ";
    f.display();
    cout << endl;

    cout << "Numerator: " << f.getNumerator() << endl;
    cout << "Denominator: " << f.getDenominator() << endl;

    return 0;
}