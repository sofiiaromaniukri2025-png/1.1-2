#include <iostream>
#include "IntPower.h"
using namespace std;

// Зовнішня функція, яка створює об'єкт IntPower
static IntPower* makeIntPower(double first, int second) {
    // Перевірка коректності параметрів
    if (first == 0.0) {
        cerr << "Помилка: параметр first не може бути нулем!" << endl;
        exit(1);
    }

    try {
        IntPower* obj = new IntPower();
        obj->setFirst(first);
        obj->setSecond(second);
        return obj;
    }
    catch (const exception& e) {
        cerr << "Помилка при створенні об'єкту: " << e.what() << endl;
        exit(1);
    }
}

int main() {
    // Встановлюємо українську локаль для коректного виведення
    setlocale(LC_ALL, "uk_UA.UTF-8");

    cout << "=== Програма для роботи з класом IntPower ===" << endl;

    // Сценарій 1: Використання функції makeIntPower()
    cout << "\n--- Сценарій 1: Використання makeIntPower() ---\n";

    try {
        IntPower* pObj = makeIntPower(2.5, 3);
        pObj->Display();
        delete pObj;
    }
    catch (const exception& e) {
        cerr << "Помилка: " << e.what() << endl;
        return 1;
    }

    // Сценарій 2: Використання методу Init()
    cout << "\n\n--- Сценарій 2: Викор��стання методу Init() ---\n";

    IntPower obj1;
    try {
        obj1.Init();
        obj1.Display();
    }
    catch (const exception& e) {
        cerr << "Помилка: " << e.what() << endl;
        return 1;
    }
    
    // Сценарій 3: Використання методу Read()
    cout << "\n\n--- Сценарій 3: Використання методу Read() ---\n";

    IntPower obj2;
    obj2.setFirst(1.0);  // Ініціалізуємо на значення за замовчуванням
    try {
        obj2.Read();
        obj2.Display();
    }
    catch (const exception& e) {
        cerr << "Помилка: " << e.what() << endl;
        return 1;
    }

    // Демонстрація методів доступу
    cout << "\n\n--- Демонстрація методів доступу ---\n";
    cout << "obj2.getFirst() = " << obj2.getFirst() << endl;
    cout << "obj2.getSecond() = " << obj2.getSecond() << endl;

    // Тестування методу setFirst з недопустимим значенням
    cout << "\n\n--- Тестування setFirst з нульовим значе��ням ---\n";
    try {
        obj2.setFirst(0.0);
    }
    catch (const exception& e) {
        cout << "Перехвачено: " << e.what() << endl;
    }

    cout << "\n=== Програма завершила роботу ===" << endl;

    return 0;
}