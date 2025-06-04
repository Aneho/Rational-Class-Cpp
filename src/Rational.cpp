#include "Rational.h"
#include <stdexcept>
#include <cmath>
#include <numeric>
#include <algorithm>

// Constructor with numerator and denominator
Rational::Rational(int num, int denom): numerator(num), denominator(denom) {
    if (denominator == 0) {
        throw std::invalid_argument("Denominator cannot be zero");
    }
    normalize();
}

Rational::Rational(float value) : Rational(static_cast<double>(value)) {}

Rational::Rational(double value) {
    const int scale = 1000000;  // Precision: 6 decimal digits
    int sign = (value < 0) ? -1 : 1;
    value = std::fabs(value);

    int num = static_cast<int>(std::round(value * scale));
    numerator = sign * num;
    denominator = scale;

    normalize();
}

// Normalize the rational number
void Rational::normalize() {
    // Ensure denominator is positive
    // reduce the fraction
    if (denominator < 0) {
        numerator = -numerator;
        denominator = -denominator;
    }
    int gcd = std::gcd(std::abs(numerator), denominator);
    numerator /= gcd;
    denominator /= gcd;
}

int Rational::getNumerator() const {
    return numerator;
}
int Rational::getDenominator() const {
    return denominator;
}

double Rational::toDouble() const {
    return static_cast<double>(numerator) / denominator;
}
bool Rational::isInteger() const {
    return denominator == 1;
}

Rational& Rational::operator=(const Rational& other) {
    if (this != &other) { // protect against self-assignment
        numerator = other.numerator;
        denominator = other.denominator;
    }
    return *this;
}

// Arithmetic operators
Rational Rational::operator+(const Rational& rhs) const {
    return Rational(numerator * rhs.denominator + rhs.numerator * denominator, denominator * rhs.denominator);
}
Rational Rational::operator-(const Rational& rhs) const {
    return Rational(numerator * rhs.denominator - rhs.numerator * denominator, denominator * rhs.denominator);
}
Rational Rational::operator*(const Rational& rhs) const {
    return Rational(numerator * rhs.numerator, denominator * rhs.denominator);
}
Rational Rational::operator/(const Rational& rhs) const {
    if (rhs.numerator == 0) {
        throw std::domain_error("Division by zero");
    }
    return Rational(numerator * rhs.denominator, denominator * rhs.numerator);
}
// INSTRUCTOR HINT : YOU NEED TO ADD THE OTHER ARITHMETIC OPERATORS

// Compound assignment
Rational& Rational::operator+=(const Rational& rhs) {
    *this = *this + rhs;
    return *this;
}
Rational& Rational::operator-=(const Rational& rhs) {
    *this = *this - rhs;
    return *this;
}
Rational& Rational::operator*=(const Rational& rhs) {
    *this = *this * rhs;
    return *this;
}
Rational& Rational::operator/=(const Rational& rhs) {
    *this = *this / rhs;
    return *this;
}
// INSTRUCTOR HINT : YOU NEED TO ADD THE OTHER COMPOUND ASSIGNMENT OPERATORS

// Comparison operators
bool Rational::operator==(const Rational& rhs) const {
    return numerator == rhs.numerator && denominator == rhs.denominator;
}
bool Rational::operator!=(const Rational& rhs) const {
    return !(*this == rhs);
}
bool Rational::operator<(const Rational& rhs) const {
    return numerator * rhs.denominator < rhs.numerator * denominator;
}
bool Rational::operator<=(const Rational& rhs) const {
    return *this < rhs || *this == rhs;
}
bool Rational::operator>(const Rational& rhs) const {
    return !(*this <= rhs);
}
bool Rational::operator>=(const Rational& rhs) const {
    return !(*this < rhs);
}

// INSTRUCTOR HINT : YOU NEED TO ADD THE OTHER COMPARISON OPERATORS

// Stream output
std::ostream& operator<<(std::ostream& os, const Rational& r) {
    os << r.numerator;
    if (r.denominator != 1) {
        os << '/' << r.denominator;
    }
    return os;
}

// Stream input
std::istream& operator>>(std::istream& is, Rational& r) {
    int num, denom = 1;
    char ch;
    is >> num;
    if (is.peek() == '/') {
        is >> ch >> denom;
    }
    if (denom == 0) {
        throw std::invalid_argument("Denominator cannot be zero");
    }
    r = Rational(num, denom);
    return is;
}