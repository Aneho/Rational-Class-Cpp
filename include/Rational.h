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
    Rational();
    Rational(int num, int denom);
    Rational(int whole);
    Rational(float value);
    Rational(double value);
    Rational(const Rational& other);
    Rational& operator=(const Rational& other);
    // Accessors
    //INSTRUCTOR HINT : These are the only getters you need. You do not need to add setters
    int getNumerator() const;
    int getDenominator() const;


     // Type conversion and checks
    // INSTRUCTOR HINT : You do not need to add any additional type conversion or check functions
    bool isInteger() const;
    double toDouble() const;

    


    // Arithmetic with int
    Rational operator+(int value) const;
    Rational operator-(int value) const;
    Rational operator*(int value) const;
    Rational operator/(int value) const;

    // Arithmetic operators with Rational
    Rational operator+(const Rational& rhs) const;
    Rational operator-(const Rational& rhs) const;
    Rational operator*(const Rational& rhs) const;
    Rational operator/(const Rational& rhs) const;

    // Arithmetic with float
    Rational operator+(float value) const;
    Rational operator-(float value) const;
    Rational operator*(float value) const;
    Rational operator/(float value) const;

    // Arithmetic with double
    Rational operator+(double value) const;
    Rational operator-(double value) const;
    Rational operator*(double value) const;
    Rational operator/(double value) const;

 // Compound assignment
    Rational& operator+=(const Rational& rhs);
    Rational& operator-=(const Rational& rhs);
    Rational& operator*=(const Rational& rhs);
    Rational& operator/=(const Rational& rhs);

    // Compound assignment with int
    Rational& operator+=(int value) { return *this += Rational(value); }
    Rational& operator-=(int value) { return *this -= Rational(value); }
    Rational& operator*=(int value) { return *this *= Rational(value); }
    Rational& operator/=(int value) { return *this /= Rational(value); }

    // Compound assignment with float
    Rational& operator+=(float value) { return *this += Rational(value); }
    Rational& operator-=(float value) { return *this -= Rational(value); }
    Rational& operator*=(float value) { return *this *= Rational(value); }
    Rational& operator/=(float value) { return *this /= Rational(value); }

    // Compound assignment with double
    Rational& operator+=(double value) { return *this += Rational(value); }
    Rational& operator-=(double value) { return *this -= Rational(value); }
    Rational& operator*=(double value) { return *this *= Rational(value); }
    Rational& operator/=(double value) { return *this /= Rational(value); }


    // Assignment
    Rational& operator=(const Rational& other);

    // Comparison operators
    bool operator==(const Rational& rhs) const;
    bool operator!=(const Rational& rhs) const;
    bool operator<(const Rational& rhs) const;
    bool operator<=(const Rational& rhs) const;
    bool operator>(const Rational& rhs) const;
    bool operator>=(const Rational& rhs) const;

    // Comparison with int
    bool operator==(int rhs) const { return *this == Rational(rhs); }
    bool operator!=(int rhs) const { return !(*this == rhs); }
    bool operator<(int rhs) const { return *this < Rational(rhs); }
    bool operator<=(int rhs) const { return *this <= Rational(rhs); }
    bool operator>(int rhs) const { return *this > Rational(rhs); }
    bool operator>=(int rhs) const { return *this >= Rational(rhs); }

    // Comparison with float
    bool operator==(float rhs) const { return *this == Rational(rhs); }
    bool operator!=(float rhs) const { return !(*this == rhs); }
    bool operator<(float rhs) const { return *this < Rational(rhs); }
    bool operator<=(float rhs) const { return *this <= Rational(rhs); }
    bool operator>(float rhs) const { return *this > Rational(rhs); }
    bool operator>=(float rhs) const { return *this >= Rational(rhs); }

    // Comparison with double
    bool operator==(double rhs) const { return *this == Rational(rhs); }
    bool operator!=(double rhs) const { return !(*this == rhs); }
    bool operator<(double rhs) const { return *this < Rational(rhs); }
    bool operator<=(double rhs) const { return *this <= Rational(rhs); }
    bool operator>(double rhs) const { return *this > Rational(rhs); }
    bool operator>=(double rhs) const { return *this >= Rational(rhs); }

    // Friend functions for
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
