#include <iostream>
#include "Fraction.h"

using namespace std;

// Функція базового класу (підстановка)
Pair processPair(Pair p) {
    return p * 2;
}

int main() {
    // Робота з Pair
    Pair p1(2, 3), p2(4, 5);
    Pair p3 = p1 + p2;

    cout << "Pair addition: " << p3 << endl;

    // Масив об'єктів
    Pair arr[2] = { p1, p2 };

    // Демонстрація функції
    Pair result = processPair(p1);
    cout << "Processed Pair: " << result << endl;

    // Робота з Fraction
    Fraction f1(5, 2), f2(3, 1);

    Fraction f3 = f1 + f2;
    Fraction f4 = f1 - f2;
    Fraction f5 = f1 / f2;

    cout << "\nFraction operations:\n";
    cout << "Add: " << f3 << endl;
    cout << "Sub: " << f4 << endl;
    cout << "Div: " << f5 << endl;

    return 0;
}