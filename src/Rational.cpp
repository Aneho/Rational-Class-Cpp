#include "Rational.h"

int gcd(int a, int b) {
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return std::abs(a);
}


// --- Constructors ---
Rational::Rational(int num, int denom) : numerator(num), denominator(denom) {
    if (denom == 0) throw std::domain_error("Denominator cannot be zero");
    normalize();
}

Rational::Rational(float value) {
    int scale = 1000000;
    *this = Rational(static_cast<int>(value * scale), scale);
}

Rational::Rational(double value) {
    int scale = 1000000;
    *this = Rational(static_cast<int>(value * scale), scale);
}

Rational& Rational::operator=(const Rational& other) {
    numerator = other.numerator;
    denominator = other.denominator;
    return *this;
}

// --- Normalization ---
void Rational::normalize() {
    int gcdValue = gcd(numerator, denominator);
    numerator /= gcdValue;
    denominator /= gcdValue;
    if (denominator < 0) {
        numerator = -numerator;
        denominator = -denominator;
    }
}

// --- Getters ---
int Rational::getNumerator() const {
    return numerator;
}

int Rational::getDenominator() const {
    return denominator;
}

// --- Arithmetic ---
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
    if (rhs.numerator == 0) throw std::domain_error("Division by zero");
    return Rational(numerator * rhs.denominator, denominator * rhs.numerator);
}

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

// --- Comparison ---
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

// --- Helpers ---
double Rational::toDouble() const {
    return static_cast<double>(numerator) / denominator;
}

bool Rational::isInteger() const {
    return denominator == 1;
}

// --- Stream operators ---
std::ostream& operator<<(std::ostream& os, const Rational& r) {
    if (r.denominator == 1) os << r.numerator;
    else os << r.numerator << '/' << r.denominator;
    return os;
}

std::istream& operator>>(std::istream& is, Rational& r) {
    int num = 0, denom = 1;
    char c;
    is >> num;
    if (is.peek() == '/') {
        is.get(c); // consume '/'
        is >> denom;
    }
    if (denom == 0) {
        is.setstate(std::ios::failbit);
        return is;
    }
    r = Rational(num, denom);
    return is;
}
