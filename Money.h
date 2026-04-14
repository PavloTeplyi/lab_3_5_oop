#pragma once
#include "Array.h"

class Money : public Array {
public:
    Money();
    Money(int s, int initVal = 0);

    Money& operator=(const Money& other);
    operator string() const override;

    friend istream& operator>>(istream& in, Money& m);
    friend Money operator+(const Money& a, const Money& b);
    friend ostream& operator<<(ostream& out, const Money& m);
};