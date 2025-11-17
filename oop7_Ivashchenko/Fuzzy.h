#pragma once
#include <stdexcept>

// Структура нечітких чисел
struct FuzzyNumber {
    double lower;
    double upper;
};

// Власні виключення

// 1. Порожній клас
class DivideByZero {};

// 2. Незалежний клас із полями
class DivideByZeroDetailed {
public:
    FuzzyNumber a, b;
    DivideByZeroDetailed(FuzzyNumber a_, FuzzyNumber b_);
};

// 3. Спадкоємець від стандартного виключення
class DivideByZeroException : public std::runtime_error {
public:
    FuzzyNumber a, b;
    DivideByZeroException(const FuzzyNumber& a_, const FuzzyNumber& b_);
};

// Оголошення функцій divide
double divide1(FuzzyNumber a, FuzzyNumber b);
double divide2(FuzzyNumber a, FuzzyNumber b) throw();
double divide3(FuzzyNumber a, FuzzyNumber b) throw(std::runtime_error);
double divide4(FuzzyNumber a, FuzzyNumber b) throw(DivideByZeroException);
