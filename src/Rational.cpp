#include "Rational.h"
#include <algorithm>
#include <cmath>
#include <sstream>
#include <numeric>
#include <stdexcept>


void Rational::normalize() {
    if (denominator < 0) {
        numerator = -numerator;
        denominator = -denominator;
    }


    int gcd = std::gcd(numerator, denominator);
    numerator /= gcd;
    denominator /= gcd;
}

// Constructors
Rational::Rational(int num, int denom) : numerator(num), denominator(denom) {
    if (denominator == 0) {
        throw std::invalid_argument("Denominator cannot be zero");
    }
    normalize();
}


Rational::Rational(float value) {
    constexpr int scale = 1000000;
    numerator = static_cast<int>(std::round(value * scale));
    denominator = scale;
    normalize();
}

Rational::Rational(double value) {
    const int scale = 1000000;
    int sign = (value < 0) ? -1 : 1;
    value = std::abs(value);

    int num = static_cast<int>(std::round(value * scale));
    numerator = sign * num;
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
    return denominator == 1;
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
    return !(*this <= rhs);
}
bool Rational::operator>=(const Rational& rhs) const {
    return !(*this < rhs);
}

// Stream operators
std::ostream& operator<<(std::ostream& os, const Rational& r) {
     os << r.getNumerator();
     if (r.getDenominator() != 1)
            os << '/' << r.getDenominator();
        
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
        throw std::invalid_argument("Denominator cannot be zero");
    }

    r = Rational(num, denom);
    return is;
}
