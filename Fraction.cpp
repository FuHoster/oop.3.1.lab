#include "Fraction.h"

// Конструктори
Fraction::Fraction() : Pair() {}

Fraction::Fraction(int whole, int fraction) : Pair(whole, fraction) {}

Fraction::Fraction(const Fraction& other) : Pair(other) {}

// Додавання
Fraction Fraction::operator+(const Fraction& other) const {
    return Fraction(a + other.a, b + other.b);
}

// Віднімання
Fraction Fraction::operator-(const Fraction& other) const {
    return Fraction(a - other.a, b - other.b);
}

// Ділення
Fraction Fraction::operator/(const Fraction& other) const {
    if (other.a == 0 && other.b == 0) {
        cout << "Error: division by zero!" << endl;
        exit(1);
    }

    return Fraction(a / (other.a == 0 ? 1 : other.a),
        b / (other.b == 0 ? 1 : other.b));
}

// Вивід
ostream& operator<<(ostream& os, const Fraction& f) {
    os << f.a << " whole and " << f.b << " fraction";
    return os;
}

// Ввід
istream& operator>>(istream& is, Fraction& f) {
    cout << "Enter whole part: ";
    is >> f.a;
    cout << "Enter fraction part: ";
    is >> f.b;
    return is;
}