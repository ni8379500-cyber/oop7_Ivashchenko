#include <iostream>
#include <windows.h>
#include "FuzzyDivide.h"

using namespace std;

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);

    FuzzyNumber a, b;
    cout << "Введіть нижню і верхню межу A через пробіл: ";
    cin >> a.lower >> a.upper;
    cout << "Введіть нижню і верхню межу B через пробіл: ";
    cin >> b.lower >> b.upper;

    // 1. Без специфікації
    try {
        double r1 = divide1(a, b);
        cout << "divide1: " << r1 << endl;
    }
    catch (DivideByZero&) {
        cout << "Помилка divide1: неможливо виконати ділення, знаменник містить нуль" << endl;
    }

    // 2. З throw()
    try {
        double r2 = divide2(a, b);
        cout << "divide2: " << r2 << endl;
    }
    catch (DivideByZeroDetailed& e) {
        cout << "Помилка divide2: знаменник містить нуль (a: ["
            << e.a.lower << ", " << e.a.upper << "], b: ["
            << e.b.lower << ", " << e.b.upper << "])" << endl;
    }

    // 3. З стандартним виключенням
    try {
        double r3 = divide3(a, b);
        cout << "divide3: " << r3 << endl;
    }
    catch (runtime_error& e) {
        cout << "Помилка divide3: " << e.what() << endl;
    }

    // 4. З власним виключенням
    try {
        double r4 = divide4(a, b);
        cout << "divide4: " << r4 << endl;
    }
    catch (DivideByZeroException& e) {
        cout << "Помилка divide4: " << e.what() << " (a: ["
            << e.a.lower << ", " << e.a.upper << "], b: ["
            << e.b.lower << ", " << e.b.upper << "])" << endl;
    }

    return 0;
}
