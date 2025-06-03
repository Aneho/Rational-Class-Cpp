#ifndef RATIONAL_ARITHMETIC_H
#define RATIONAL_ARITHMETIC_H


#include "Rational.h"
#include <type_traits>

// The following represents operator overloads where Rational is the left operand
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

/*
INSTRUCTOR HINT
YOU NEED TO ADD THE OTHER ARITHMETIC OPERATORS
*/



// The following represents operator overloads where Rational is the right operand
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


/*
INSTRUCTOR HINT
YOU NEED TO ADD THE OTHER ARITHMETIC OPERATORS
*/




// The following represents operator overloads for compound assignments
// Rational op= T
template <typename T, typename = std::enable_if_t<std::is_arithmetic_v<T>>>
Rational& operator+=(Rational& lhs, T rhs) {
    lhs = lhs + Rational(rhs);
    return lhs;
}

/*
INSTRUCTOR HINT
YOU NEED TO ADD THE OTHER COMPOUND ASSIGNMENT OPERATORS
*/

#endif // RATIONAL_ARITHMETIC_H