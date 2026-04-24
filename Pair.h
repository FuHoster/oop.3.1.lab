#ifndef PAIR_H
#define PAIR_H

#include <iostream>
using namespace std;

class Pair {
protected:
    int a, b;

public:
    // Конструктори
    Pair();
    Pair(int a, int b);
    Pair(const Pair& other);

    // Геттери
    int getA() const;
    int getB() const;

    // Сеттери (з перевіркою)
    void setA(int value);
    void setB(int value);

    // Оператор додавання
    Pair operator+(const Pair& other) const;

    // Множення на число
    Pair operator*(int value) const;

    // Вивід
    friend ostream& operator<<(ostream& os, const Pair& p);

    // Ввід
    friend istream& operator>>(istream& is, Pair& p);

    // Перетворення в string
    operator string() const;

    virtual ~Pair() {}
};

#endif
