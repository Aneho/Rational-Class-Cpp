#ifndef RATIONAL_COMPARISONS_H
#define RATIONAL_COMPARISONS_H

#include "Rational.h"
#include <type_traits>

// The following represents operator overloads for comparisons where Rational is the left operand
// Rational op T
template <typename T, typename = std::enable_if_t<std::is_arithmetic_v<T>>>
bool operator==(const Rational& lhs, T rhs) {
    return lhs == Rational(rhs);
}

template <typename T, typename = std::enable_if_t<std::is_arithmetic_v<T>>>
bool operator<(const Rational& lhs, T rhs) {
    return lhs < Rational(rhs);
}

/*
INSTRUCTOR HINT
YOU NEED TO ADD THE OTHER COMPARISON OPERATORS
*/



// The following represents operator overloads for comparisons where Rational is the right operand
// T op Rational

template <typename T, typename = std::enable_if_t<std::is_arithmetic_v<T>>>
bool operator>=(T lhs, const Rational& rhs) {
    return Rational(lhs) >= rhs;
}

/*
Instructor HINT
YOU NEED TO ADD THE OTHER COMPARISON OPERATORS
*/

#endif // RATIONAL_COMPARISONS_H