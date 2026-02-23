#include "IntPower.h"
#include <cmath>

// Конструктор за замовчуванням
IntPower::IntPower() : first(1.0), second(0) {}

// Константний метод зчитування першого поля
double IntPower::getFirst() const {
    return first;
}

// Константний метод зчитування другого поля
int IntPower::getSecond() const {
    return second;
}

// Метод запису для першого поля з перевіркою на ненульовість
void IntPower::setFirst(double value) {
    if (value == 0.0) {
        throw runtime_error("Помилка: поле first не може бути нулем!");
    }
    first = value;
}

// Метод за??ису для другого поля
void IntPower::setSecond(int value) {
    second = value;
}

// Ініціалізація полів з пе??евіркою
void IntPower::Init() {
    double temp_first;
    int temp_second;

    cout << "Введіть дійсне ненульове число (first): ";
    cin >> temp_first;

    if (cin.fail()) {
        cin.clear();
        cin.ignore(10000, '\n');
        throw runtime_error("Помилка: введено невірний формат числа!");
    }

    if (temp_first == 0.0) {
        throw runtime_error("Помилка: число не може бути нулем!");
    }

    cout << "Введіть ціле число - показник степеня (second): ";
    cin >> temp_second;

    if (cin.fail()) {
        cin.clear();
        cin.ignore(10000, '\n');
        throw runtime_error("Помилка: введено невірний формат показника степеня!");
    }

    first = temp_first;
    second = temp_second;
}

// Введення з клавіатури
void IntPower::Read() {
    double temp_first;
    int temp_second;

    cout << "\n--- Введення даних ---\n";
    cout << "Введіть дійсне ненульове число (first): ";
    cin >> temp_first;

    if (cin.fail() || temp_first == 0.0) {
        cin.clear();
        cin.ignore(10000, '\n');
        throw runtime_error("Помилка: введено невірне значення для first (має бути ненульовим)!");
    }

    cout << "Введіть ціле число - показник степеня (second): ";
    cin >> temp_second;

    if (cin.fail()) {
        cin.clear();
        cin.ignore(10000, '\n');
        throw runtime_error("Помилка: введено невірний формат показника степеня!");
    }

    first = temp_first;
    second = temp_second;
}

// Виведення на екран
void IntPower::Display() const {
    cout << "\n--- Дані класу IntPower ---\n";
    cout << "Число (first): " << first << endl;
    cout << "Показник степеня (second): " << second << endl;
    cout << "Результат " << first << "^" << second << " = " << power() << endl;
}

// Метод піднесення числа first до степеня second
double IntPower::power() const {
    // Використовуємо функцію pow для обчислення степеня
    // Вона правильно працює при будь-яких допустимих значеннях:
    // - При целих степенях: підносить число до степеня
    // - При додатних степенях: звичайне піднесення до степеня
    // - При від'ємних степенях: обчислює 1/first^|second|
    // - При степені 0: результат завжди 1 (крім 0^0)

    if (second == 0) {
        return 1.0;  // Будь-яке число в степені 0 дорівнює 1
    }

    return pow(first, second);
}