#ifndef RATIONAL_H
#define RATIONAL_H

#pragma once

#include <iostream>
#include <stdexcept>

class Rational {
private:
    int numerator;
    int denominator;

    void normalize(); // Ensures denominator is positive and reduces fraction

public:
    // Constructors
    Rational(int num = 0, int denom = 1);
    Rational(float value);
    Rational(double value);

    // Accessors
    //INSTRUCTOR HINT : These are the only getters you need. You do not need to add setters
    int getNumerator() const;
    int getDenominator() const;

    // Type conversion and checks
    // INSTRUCTOR HINT : You do not need to add any additional type conversion or check functions
    bool isInteger() const;
    double toDouble() const;

    // Arithmetic operators
    Rational operator+(const Rational& rhs) const;
    Rational operator-(const Rational& rhs) const;
    Rational operator*(const Rational& rhs) const;
    Rational operator/(const Rational& rhs) const;

    Rational operator+(int) const;
    Rational operator-(int) const;
    Rational operator*(int) const;
    Rational operator/(int) const;

    Rational operator+(float) const;
    Rational operator-(float) const;
    Rational operator*(float) const;
    Rational operator/(float) const;

    // Friend functions for int op Rational
    friend Rational operator+(int, const Rational&);
    friend Rational operator-(int, const Rational&);
    friend Rational operator*(int, const Rational&);
    friend Rational operator/(int, const Rational&);

    // Friend functions for float op Rational
    friend Rational operator+(float, const Rational&);
    friend Rational operator-(float, const Rational&);
    friend Rational operator*(float, const Rational&);
    friend Rational operator/(float, const Rational&);

    //INSTRUCTOR HINT : YOU NEED TO ADD THE OTHER ARITHMETIC OPERATORS

    // Compound assignment
    Rational& operator+=(const Rational& rhs);
    Rational& operator-=(const Rational& rhs);
    Rational& operator*=(const Rational& rhs);
    Rational& operator/=(const Rational& rhs);

    // Assignment
    Rational& operator=(const Rational& other);

    // Comparison operators
    bool operator==(const Rational& rhs) const;
    bool operator!=(const Rational& rhs) const;
    bool operator<(const Rational& rhs) const;
    bool operator<=(const Rational& rhs) const;
    bool operator>(const Rational& rhs) const;
    bool operator>=(const Rational& rhs) const;

    // Stream I/O
    // THE FOLLOWING ARE FRIEND FUNCTIONS
    // They are not members of the class but can access private members
    // This allows us to use the << operator to print Rational objects
    // and the >> operator to read Rational objects from streams
    // This is a common pattern in C++ for operator overloading
    friend std::ostream& operator<<(std::ostream& os, const Rational& r);
    friend std::istream& operator>>(std::istream& is, Rational& r);
};

// Header files for template-based comparison and arithmetic with numeric types
/*
Side note: 
The files below help to separate the implementation of template functions.
This is a common practice in C++ to keep the main class definition clean and focused on the class itself.
Template functions are often defined in header files since they need to be visible to the compiler at the point of instantiation.
*/

#include "RationalComparisons.h"
#include "RationalArithmetic.h"

#endif // RATIONAL_H