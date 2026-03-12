/**
 * Description: Fraction class definition
 * Name: Sam Koop
 * StarID: YOUR_STARID
 * Due Date: Week 1 Sunday
 * Instructor: CSCI 301
 */

#ifndef FRACTION_H
#define FRACTION_H

#include <iostream>
using namespace std;

class Fraction
{
private:
    int numerator;
    int denominator;

public:
    // Constructor
    Fraction(int n = 0, int d = 1);

    // Set functions
    void setNumerator(int n);
    void setDenominator(int d);

    // Get functions
    int getNumerator() const;
    int getDenominator() const;

    // Display function
    void display() const;
};

#endif