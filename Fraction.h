#ifndef FRACTION_H
#define FRACTION_H

#include "Pair.h"

class Fraction : public Pair {
public:
    Fraction();
    Fraction(int whole, int fraction);
    Fraction(const Fraction& other);

    // Перевизначення додавання
    Fraction operator+(const Fraction& other) const;

    // Віднімання
    Fraction operator-(const Fraction& other) const;

    // Ділення
    Fraction operator/(const Fraction& other) const;

    // Вивід
    friend ostream& operator<<(ostream& os, const Fraction& f);

    // Ввід
    friend istream& operator>>(istream& is, Fraction& f);
};

#endif
