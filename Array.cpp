#include "Array.h"
#include <sstream>
#include <cstdlib>

void Array::rangeCheck(int index) const {
    if (index < 0 || index >= size) {
        cout << "Помилка: Індекс виходить за межі масиву!" << endl;
        exit(1);
    }
}

void Array::setSize(int s) {
    if (s < 0 || s > MAX_SIZE) {
        cout << "Помилка: Неприпустима кількість елементів!" << endl;
        exit(1);
    }
    size = s;
}

void Array::setElem(int index, int value) {
    rangeCheck(index);
    if (value < 0 || value > 9) {
        cout << "Помилка: Значення має бути десятковою цифрою (0-9)!" << endl;
        exit(1);
    }
    arr[index] = value;
}

int Array::getSize() const {
    return size;
}

int Array::getElem(int index) const {
    rangeCheck(index);
    return arr[index];
}

Array::Array() {
    setSize(0);
}

Array::Array(int s, int initVal) {
    setSize(s);
    for (int i = 0; i < s; i++) {
        setElem(i, initVal);
    }
}

int& Array::operator[](int index) {
    rangeCheck(index);
    return arr[index];
}

const int& Array::operator[](int index) const {
    rangeCheck(index);
    return arr[index];
}

Array::operator string() const {
    if (getSize() == 0) return "Empty";
    stringstream ss;
    for (int i = 0; i < getSize(); i++) {
        ss << getElem(i) << " ";
    }
    return ss.str();
}

istream& operator>>(istream& in, Array& a) {
    int s;
    cout << "Введіть розмір: ";
    in >> s;
    a.setSize(s);
    cout << "Введіть " << s << " цифр: ";
    for (int i = 0; i < s; i++) {
        int val;
        in >> val;
        a.setElem(i, val);
    }
    return in;
}

ostream& operator<<(ostream& out, const Array& a) {
    out << string(a);
    return out;
}