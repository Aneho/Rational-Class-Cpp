#include "Rational.h"More actions
#include <algorithm>
#include <cmath>
#include <sstream>
#include <numeric>
#include <stdexcept>

Rational::Rational() : numerator(0), denominator(1) {}
// Normalize rational number (ensures denominator > 0 and reduced form)
void Rational::normalize() {
    if (denominator == 0) {
        throw std::domain_error("Denominator cannot be zero");
    }

    if (denominator < 0) {
        numerator *= -1;
        denominator *= -1;
    }

    int gcd = std::gcd(numerator, denominator);
    numerator /= gcd;
    denominator /= gcd;
}

// Constructors
Rational::Rational(int num, int denom) : numerator(num), denominator(denom) {
    normalize();
}

Rational::Rational(int whole) : numerator(whole), denominator(1) {
    normalize();
}

Rational::Rational(float value) {
    constexpr int scale = 1000000;
    numerator = static_cast<int>(std::round(value * scale));
    denominator = scale;
    normalize();
}

Rational::Rational(double value) {
    constexpr int scale = 1000000;
    numerator = static_cast<int>(std::round(value * scale));
    denominator = scale;
    normalize();
}

// Copy assignment
Rational& Rational::operator=(const Rational& other) {
    if (this != &other) {
        numerator = other.numerator;
        denominator = other.denominator;
    }
    return *this;
}

// Accessors
int Rational::getNumerator() const {
    return numerator;
}

int Rational::getDenominator() const {
    return denominator;
}

// Helpers
bool Rational::isInteger() const {
    return denominator != 0 && numerator % denominator == 0;
}

double Rational::toDouble() const {
    return static_cast<double>(numerator) / denominator;
}

// Arithmetic: Rational op Rational
Rational Rational::operator+(const Rational& rhs) const {
    return Rational(
        numerator * rhs.denominator + rhs.numerator * denominator,
        denominator * rhs.denominator
    );
}

Rational Rational::operator-(const Rational& rhs) const {
    return Rational(
        numerator * rhs.denominator - rhs.numerator * denominator,
        denominator * rhs.denominator
    );
}

Rational Rational::operator*(const Rational& rhs) const {
    return Rational(numerator * rhs.numerator, denominator * rhs.denominator);
}

Rational Rational::operator/(const Rational& rhs) const {
    if (rhs.numerator == 0) throw std::domain_error("Division by zero");
    return Rational(numerator * rhs.denominator, denominator * rhs.numerator);
}

// Arithmetic: Rational op int
Rational Rational::operator+(int value) const { return *this + Rational(value); }
Rational Rational::operator-(int value) const { return *this - Rational(value); }
Rational Rational::operator*(int value) const { return *this * Rational(value); }
Rational Rational::operator/(int value) const { return *this / Rational(value); }

// Arithmetic: Rational op float
Rational Rational::operator+(float value) const { return *this + Rational(value); }
Rational Rational::operator-(float value) const { return *this - Rational(value); }
Rational Rational::operator*(float value) const { return *this * Rational(value); }
Rational Rational::operator/(float value) const { return *this / Rational(value); }

// Arithmetic: Rational op double
// Arithmetic: Rational op double
Rational Rational::operator*(double value) const {
    return *this * Rational(value);
}
Rational Rational::operator+(double value) const {
    return *this + Rational(value);
}

Rational Rational::operator-(double value) const {
    return *this - Rational(value);
}

Rational Rational::operator/(double value) const {
    return *this / Rational(value);
}


// Compound assignments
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

// Comparison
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
    return rhs < *this;
}
bool Rational::operator>=(const Rational& rhs) const {
    return !(*this < rhs);
}

// Stream operators
std::ostream& operator<<(std::ostream& os, const Rational& r) {
    if (r.getDenominator() == 1)
        os << r.getNumerator();  // ✅ just the numerator if denominator is 1
    else
        os << r.getNumerator() << '/' << r.getDenominator();
    return os;
}


std::istream& operator>>(std::istream& is, Rational& r) {
    int num = 0, denom = 1;
    char ch;

    is >> num;
    if (is.peek() == '/') {
        is >> ch >> denom;
    }

    if (denom == 0) {
        is.setstate(std::ios::failbit);
        return is;
    }

    r = Rational(num, denom);
    return is;
}
