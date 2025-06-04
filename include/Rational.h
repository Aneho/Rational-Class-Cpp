#ifndef RATIONAL_H
#define RATIONAL_H

#include <iostream>
#include <stdexcept>
#include <numeric>
#include <type_traits>
#include <cmath>

class Rational {
private:
    int numerator;
    int denominator;

    void normalize();

public:
// Constructors
Rational();            // Default constructor
Rational(int);         // Constructor from int
Rational(double);      // Constructor from double
Rational(int num, int denom = 1); // Constructor with numerator and denominator

    // Copy assignment
    Rational& operator=(const Rational& other);

    // Getters
    int getNumerator() const;
    int getDenominator() const;

    // Arithmetic operators
    Rational operator+(const Rational& rhs) const;
    Rational operator-(const Rational& rhs) const;
    Rational operator*(const Rational& rhs) const;
    Rational operator/(const Rational& rhs) const;

    Rational& operator+=(const Rational& rhs);
    Rational& operator-=(const Rational& rhs);
    Rational& operator*=(const Rational& rhs);
    Rational& operator/=(const Rational& rhs);

    // Comparison operators
    bool operator==(const Rational& rhs) const;
    bool operator!=(const Rational& rhs) const;
    bool operator<(const Rational& rhs) const;
    bool operator<=(const Rational& rhs) const;
    bool operator>(const Rational& rhs) const;
    bool operator>=(const Rational& rhs) const;

    // Helper methods
    double toDouble() const;
    bool isInteger() const;

    // Friends
    friend std::ostream& operator<<(std::ostream& os, const Rational& r);
    friend std::istream& operator>>(std::istream& is, Rational& r);
};

// Mixed-type arithmetic
template <typename T, typename = std::enable_if_t<std::is_arithmetic_v<T>>>
Rational operator+(const Rational& lhs, T rhs) {
    return lhs + Rational(rhs);
}

template <typename T, typename = std::enable_if_t<std::is_arithmetic_v<T>>>
Rational operator-(const Rational& lhs, T rhs) {
    return lhs - Rational(rhs);
}

template <typename T, typename = std::enable_if_t<std::is_arithmetic_v<T>>>
Rational operator*(const Rational& lhs, T rhs) {
    return lhs * Rational(rhs);
}

template <typename T, typename = std::enable_if_t<std::is_arithmetic_v<T>>>
Rational operator/(const Rational& lhs, T rhs) {
    if (rhs == 0) throw std::domain_error("Division by zero");
    return lhs / Rational(rhs);
}

template <typename T, typename = std::enable_if_t<std::is_arithmetic_v<T>>>
bool operator==(const Rational& lhs, T rhs) {
    return lhs == Rational(rhs);
}

template <typename T, typename = std::enable_if_t<std::is_arithmetic_v<T>>>
bool operator!=(const Rational& lhs, T rhs) {
    return lhs != Rational(rhs);
}

template <typename T, typename = std::enable_if_t<std::is_arithmetic_v<T>>>
bool operator<(const Rational& lhs, T rhs) {
    return lhs < Rational(rhs);
}

template <typename T, typename = std::enable_if_t<std::is_arithmetic_v<T>>>
bool operator<=(const Rational& lhs, T rhs) {
    return lhs <= Rational(rhs);
}

template <typename T, typename = std::enable_if_t<std::is_arithmetic_v<T>>>
bool operator>(const Rational& lhs, T rhs) {
    return lhs > Rational(rhs);
}

template <typename T, typename = std::enable_if_t<std::is_arithmetic_v<T>>>
bool operator>=(const Rational& lhs, T rhs) {
    return lhs >= Rational(rhs);
}

#endif // RATIONAL_H
