#ifndef RATIONAL_ARITHMETIC_H
#define RATIONAL_ARITHMETIC_H

#include "Rational.h"
#include <type_traits>

// Rational op T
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
    return lhs / Rational(rhs);
}


// T op Rational
template <typename T, typename = std::enable_if_t<std::is_arithmetic_v<T>>>
Rational operator/(T lhs, const Rational& rhs) {
    return Rational(lhs) / rhs;
}
template <typename T, typename = std::enable_if_t<std::is_arithmetic_v<T>>>
Rational operator*(T lhs, const Rational& rhs) {
    return Rational(lhs) * rhs;
}
template <typename T, typename = std::enable_if_t<std::is_arithmetic_v<T>>>
Rational operator+(T lhs, const Rational& rhs) {
    return Rational(lhs) + rhs;
}
template <typename T, typename = std::enable_if_t<std::is_arithmetic_v<T>>>
Rational operator-(T lhs, const Rational& rhs) {
    return Rational(lhs) - rhs;
}

// Rational op= T
template <typename T, typename = std::enable_if_t<std::is_arithmetic_v<T>>>
Rational& operator+=(Rational& lhs, T rhs) {
    lhs = lhs + Rational(rhs);
    return lhs;
}
template <typename T, typename = std::enable_if_t<std::is_arithmetic_v<T>>>
Rational& operator-=(Rational& lhs, T rhs) {
    lhs = lhs - Rational(rhs);  // ✅ fixed from lhs -= ...
    return lhs;
}
template <typename T, typename = std::enable_if_t<std::is_arithmetic_v<T>>>
Rational& operator*=(Rational& lhs, T rhs) {
    lhs = lhs * Rational(rhs);  // ✅
    return lhs;
}
template <typename T, typename = std::enable_if_t<std::is_arithmetic_v<T>>>
Rational& operator/=(Rational& lhs, T rhs) {
    lhs = lhs / Rational(rhs);  // ✅
    return lhs;
}



#endif // RATIONAL_ARITHMETIC_H