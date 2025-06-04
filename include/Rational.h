#ifndef RATIONAL_H
#define RATIONAL_H

#include <iostream>
#include <stdexcept>
#include <numeric>

class Rational {
private:
    int numerator_;
    int denominator_;

    void normalize();  // reduce and ensure denominator > 0

public:
    // Constructors
    explicit Rational(int value);                     // Integer constructor
    explicit Rational(double value);                  // Floating-point constructor
    Rational(int numerator, int denominator);         // Explicit two-arg constructor (no default)

    // Copy and move constructors
    Rational(const Rational&) = default;
    Rational(Rational&&) = default;

    // Assignment operators
    Rational& operator=(const Rational&) = default;
    Rational& operator=(Rational&&) = default;

    // Arithmetic operators
    Rational operator+(const Rational&) const;
    Rational operator-(const Rational&) const;
    Rational operator*(const Rational&) const;
    Rational operator/(const Rational&) const;

    Rational& operator+=(const Rational&);
    Rational& operator-=(const Rational&);
    Rational& operator*=(const Rational&);
    Rational& operator/=(const Rational&);

    // Comparison operators
    bool operator==(const Rational&) const;
    bool operator!=(const Rational&) const;
    bool operator<(const Rational&) const;
    bool operator<=(const Rational&) const;
    bool operator>(const Rational&) const;
    bool operator>=(const Rational&) const;

    // Helper functions
    double toDouble() const;
    bool isInteger() const;

    // Getters
    int numerator() const { return numerator_; }
    int denominator() const { return denominator_; }

    // Friend functions for stream I/O
    friend std::ostream& operator<<(std::ostream&, const Rational&);
    friend std::istream& operator>>(std::istream&, Rational&);
};

#endif // RATIONAL_H

