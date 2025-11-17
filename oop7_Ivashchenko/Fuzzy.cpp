#include "Fuzzy.h"
DivideByZeroDetailed::DivideByZeroDetailed(FuzzyNumber a_, FuzzyNumber b_)
    : a(a_), b(b_) {
}

DivideByZeroException::DivideByZeroException(const FuzzyNumber& a_, const FuzzyNumber& b_)
    : std::runtime_error("Помилка: ділення на нуль у нечітких числах"), a(a_), b(b_) {}

// 1. Без специфікації
double divide1(FuzzyNumber a, FuzzyNumber b) {
    if (b.lower == 0 || b.upper == 0) throw DivideByZero();
    return (a.lower / b.lower + a.upper / b.upper) / 2;
}

// 2. З throw()
double divide2(FuzzyNumber a, FuzzyNumber b) throw() {
    if (b.lower == 0 || b.upper == 0) throw DivideByZeroDetailed(a, b);
    return (a.lower / b.lower + a.upper / b.upper) / 2;
}

// 3. З стандартним виключенням
double divide3(FuzzyNumber a, FuzzyNumber b) throw(std::runtime_error) {
    if (b.lower == 0 || b.upper == 0) throw std::runtime_error("Помилка: ділення на нуль");
    return (a.lower / b.lower + a.upper / b.upper) / 2;
}

// 4. З власним виключенням
double divide4(FuzzyNumber a, FuzzyNumber b) throw(DivideByZeroException) {
    if (b.lower == 0 || b.upper == 0) throw DivideByZeroException(a, b);
    return (a.lower / b.lower + a.upper / b.upper) / 2;
}
