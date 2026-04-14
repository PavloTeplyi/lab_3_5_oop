#pragma once
#include <iostream>
#include <string>

using namespace std;

class Array {
protected:
    static const int MAX_SIZE = 100;
    int arr[MAX_SIZE];
    int size;

public:
    void rangeCheck(int index) const;

    void setSize(int s);
    void setElem(int index, int value);

    int getSize() const;
    int getElem(int index) const;

    Array();
    Array(int s, int initVal = 0);

    int& operator[](int index);
    const int& operator[](int index) const;

    virtual operator string() const;

    friend istream& operator>>(istream& in, Array& a);
    friend ostream& operator<<(ostream& out, const Array& a);
};