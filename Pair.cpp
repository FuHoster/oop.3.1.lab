#include "Pair.h"

// Конструктор без параметрів
Pair::Pair() {
    a = 0;
    b = 0;
}

// Конструктор з параметрами
Pair::Pair(int a, int b) {
    setA(a);
    setB(b);
}

// Конструктор копіювання
Pair::Pair(const Pair& other) {
    a = other.a;
    b = other.b;
}

// Геттери
int Pair::getA() const { return a; }
int Pair::getB() const { return b; }

// Сеттери з перевіркою
void Pair::setA(int value) {
    a = value;
}

void Pair::setB(int value) {
    b = value;
}

// Додавання пар
Pair Pair::operator+(const Pair& other) const {
    return Pair(a + other.a, b + other.b);
}

// Множення на число
Pair Pair::operator*(int value) const {
    return Pair(a * value, b * value);
}

// Вивід
ostream& operator<<(ostream& os, const Pair& p) {
    os << "(" << p.a << ", " << p.b << ")";
    return os;
}

// Ввід
istream& operator>>(istream& is, Pair& p) {
    cout << "Enter a: ";
    is >> p.a;
    cout << "Enter b: ";
    is >> p.b;
    return is;
}

// Перетворення в рядок
Pair::operator string() const {
    return "(" + to_string(a) + ", " + to_string(b) + ")";
}