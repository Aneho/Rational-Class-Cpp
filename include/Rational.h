#ifndef RATIONAL_H
#define RATIONAL_H

#pragma once

#include <iostream>
#include <stdexcept>
#include <type_traits>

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
  
template <typename T, typename = std::enable_if_t<std::is_arithmetic_v<T>>>
Rational( T value) : Rational(static_cast<double>(value)) {}

    //Accessors
    int getNumerator() const;
    int getDenominator() const;

    //Helper
    bool isInteger() const;
    double toDouble() const;
   

    // Arithmetic operators
    Rational operator+(const Rational& rhs) const;
    Rational operator-(const Rational& rhs) const;
    Rational operator*(const Rational& rhs) const;
    Rational operator/(const Rational& rhs) const;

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
     friend std::ostream& operator<<(std::ostream& os, const Rational& r);
    friend std::istream& operator>>(std::istream& is, Rational& r);
};

// Header files for template-based comparison and arithmetic with numeric types
#include "RationalComparisons.h"
#include "RationalArithmetic.h"
#endif // RATIONAL_H