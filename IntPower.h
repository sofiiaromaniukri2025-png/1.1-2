#pragma once
#ifndef INTPOWER_H
#define INTPOWER_H

#include <iostream>
using namespace std;

class IntPower {
private:
    double first;      // дійсне ненульове число
    int second;        // показник степеня

public:
    // Конструктор за замовчуванням
    IntPower();

    // Методи доступу (get)
    double getFirst() const;
    int getSecond() const;

    // Методи запису (set) з перевіркою
    void setFirst(double value);
    void setSecond(int value);

    // Ініціалізація полів
    void Init();

    // Введення з клавіатури
    void Read();

    // Виведення на екран
    void Display() const;

    // Піднесення числа first до степеня second
    double power() const;
};

#endif // INTPOWER_H