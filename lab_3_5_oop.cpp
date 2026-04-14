#include "Money.h"
#include <windows.h>

int main() {
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    cout << "=== Тестування конструкторів ===" << endl;
    Money m1;
    cout << "1. Без аргументів (m1): " << m1 << endl;

    Money m2(4, 5);
    cout << "2. З аргументами (m2, 4 цифри '5'): " << m2 << endl;

    cout << "\n=== Ввід з клавіатури ===" << endl;
    Money m3;
    cout << "Введіть суму: ";
    cin >> m3;
    cout << "Ви ввели: " << m3 << endl;

    cout << "\n=== Додавання (бінарна дружня операція) ===" << endl;
    Money mSum = m2 + m3;
    cout << m2 << " + " << m3 << " = " << mSum << endl;

    cout << "\n=== Робота з масивами об'єктів ===" << endl;
    Money wallet[2];
    for (int i = 0; i < 2; i++) {
        cout << "Введіть суму для гаманця [" << i + 1 << "]: ";
        cin >> wallet[i];
    }
    cout << "\nСтан гаманців:" << endl;
    for (int i = 0; i < 2; i++) {
        cout << "Гаманець " << i + 1 << ": " << wallet[i] << endl;
    }

    cout << "\n=== Тестування перевірки (викличе помилку і завершить роботу) ===" << endl;
    cout << "Спроба звернутися до елемента за межами масиву..." << endl;
    int badElem = m1.getElem(999);

    return 0;
}