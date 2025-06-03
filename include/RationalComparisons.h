#ifndef RATIONAL_COMPARISONS_H
#define RATIONAL_COMPARISONS_H

#include "Rational.h"
#include <type_traits>

// Rational op T
template <typename T, typename = std::enable_if_t<std::is_arithmetic_v<T>>>
bool operator==(const Rational& lhs, T rhs) { return lhs == Rational(rhs); }

template <typename T, typename = std::enable_if_t<std::is_arithmetic_v<T>>>
bool operator!=(const Rational& lhs, T rhs) { return !(lhs == rhs); }

template <typename T, typename = std::enable_if_t<std::is_arithmetic_v<T>>>
bool operator<(const Rational& lhs, T rhs) { return lhs < Rational(rhs); }

template <typename T, typename = std::enable_if_t<std::is_arithmetic_v<T>>>
bool operator<=(const Rational& lhs, T rhs) { return lhs < rhs || lhs == rhs; }

template <typename T, typename = std::enable_if_t<std::is_arithmetic_v<T>>>
bool operator>(const Rational& lhs, T rhs) { return !(lhs <= rhs); }

template <typename T, typename = std::enable_if_t<std::is_arithmetic_v<T>>>
bool operator>=(const Rational& lhs, T rhs) { return !(lhs < rhs); }

// T op Rational
template <typename T, typename = std::enable_if_t<std::is_arithmetic_v<T>>>
bool operator==(T lhs, const Rational& rhs) { return Rational(lhs) == rhs; }

template <typename T, typename = std::enable_if_t<std::is_arithmetic_v<T>>>
bool operator!=(T lhs, const Rational& rhs) { return !(Rational(lhs) == rhs); }

template <typename T, typename = std::enable_if_t<std::is_arithmetic_v<T>>>
bool operator<(T lhs, const Rational& rhs) { return Rational(lhs) < rhs; }

template <typename T, typename = std::enable_if_t<std::is_arithmetic_v<T>>>
bool operator<=(T lhs, const Rational& rhs) { return Rational(lhs) <= rhs; }

template <typename T, typename = std::enable_if_t<std::is_arithmetic_v<T>>>
bool operator>(T lhs, const Rational& rhs) { return Rational(lhs) > rhs; }

template <typename T, typename = std::enable_if_t<std::is_arithmetic_v<T>>>
bool operator>=(T lhs, const Rational& rhs) { return Rational(lhs) >= rhs; }

#endif // RATIONAL_COMPARISONS_H
