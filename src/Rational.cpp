#include "Rational.h"
#include <stdexcept>
#include <cmath>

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
}



double Rational::toDouble() const {
    return static_cast<double>(numerator) / denominator;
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
    return Rational(
        numerator * rhs.denominator + rhs.numerator * denominator,
        denominator * rhs.denominator
    );
}

// INSTRUCTOR HINT : YOU NEED TO ADD THE OTHER ARITHMETIC OPERATORS

// Compound assignment
// Rational op= Rational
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

Rational& Rational::operator+=(int rhs) {
    *this = *this + Rational(rhs);
    return *this;
}
Rational& Rational::operator-=(int rhs) {
    *this = *this - Rational(rhs);
    return *this;
}
Rational& Rational::operator*=(int rhs) {
    *this = *this * Rational(rhs);
    return *this;
}
Rational& Rational::operator/=(int rhs) {
    *this = *this / Rational(rhs);
    return *this;
}

Rational& Rational::operator+=(float rhs) {
    *this = *this + Rational(rhs);
    return *this;
}
Rational& Rational::operator-=(float rhs) {
    *this = *this - Rational(rhs);
    return *this;
}
Rational& Rational::operator*=(float rhs) {
    *this = *this * Rational(rhs);
    return *this;
}
Rational& Rational::operator/=(float rhs) {
    *this = *this / Rational(rhs);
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

bool Rational::operator==(int rhs) const {
    return *this == Rational(rhs);
}

bool Rational::operator!=(int rhs) const {
    return *this != Rational(rhs);
}

bool Rational::operator<(int rhs) const {
    return *this < Rational(rhs);
}

bool Rational::operator<=(int rhs) const {
    return *this <= Rational(rhs);
}

bool Rational::operator>(int rhs) const {
    return *this > Rational(rhs);
}

bool Rational::operator>=(int rhs) const {
    return *this >= Rational(rhs);
}

double Rational::toDouble() const {
    return static_cast<double>(numerator) / denominator;
}

bool Rational::operator==(float rhs) const {
    return toDouble() == static_cast<double>(rhs);
}

bool Rational::operator!=(float rhs) const {
    return toDouble() != static_cast<double>(rhs);
}

bool Rational::operator<(float rhs) const {
    return toDouble() < static_cast<double>(rhs);
}

bool Rational::operator<=(float rhs) const {
    return toDouble() <= static_cast<double>(rhs);
}

bool Rational::operator>(float rhs) const {
    return toDouble() > static_cast<double>(rhs);
}

bool Rational::operator>=(float rhs) const {
    return toDouble() >= static_cast<double>(rhs);
}


// INSTRUCTOR HINT : YOU NEED TO ADD THE OTHER COMPARISO OPERATORSN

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
    r = Rational(num, denom);
    return is;
}
