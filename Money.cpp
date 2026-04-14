#include "Money.h"
#include <sstream>
#include <algorithm>

Money::Money() : Array() {}

Money::Money(int s, int initVal) : Array(s, initVal) {}

Money& Money::operator=(const Money& other) {
    if (this != &other) {
        setSize(other.getSize());
        for (int i = 0; i < other.getSize(); i++) {
            setElem(i, other.getElem(i));
        }
    }
    return *this;
}

Money::operator string() const {
    if (getSize() == 0) return "0.00 грн";
    stringstream ss;
    bool hasNonZero = false;

    if (getSize() > 2) {
        for (int i = getSize() - 1; i >= 2; i--) {
            if (!hasNonZero && getElem(i) == 0 && i != 2) continue;
            hasNonZero = true;
            ss << getElem(i);
        }
    }
    else {
        ss << "0";
    }

    ss << ".";

    if (getSize() > 1) ss << getElem(1); else ss << "0";
    if (getSize() > 0) ss << getElem(0); else ss << "0";

    ss << " грн";
    return ss.str();
}

istream& operator>>(istream& in, Money& m) {
    string input;
    in >> input;

    int dotPos = input.find('.');
    string intPart = "", fracPart = "00";
    if (dotPos != string::npos) {
        intPart = input.substr(0, dotPos);
        fracPart = input.substr(dotPos + 1);
        if (fracPart.length() == 1) fracPart += "0";
        if (fracPart.length() > 2) fracPart = fracPart.substr(0, 2);
    }
    else {
        intPart = input;
    }

    string fullDigits = intPart + fracPart;
    while (fullDigits.length() > 1 && fullDigits[0] == '0') fullDigits.erase(0, 1);

    int s = fullDigits.length();
    m.setSize(s);

    for (int i = 0; i < s; i++) {
        m.setElem(i, fullDigits[s - 1 - i] - '0');
    }
    return in;
}

Money operator+(const Money& a, const Money& b) {
    int maxS = max(a.getSize(), b.getSize());
    Money res(maxS, 0);
    int carry = 0;

    for (int i = 0; i < maxS; i++) {
        int valA = (i < a.getSize()) ? a.getElem(i) : 0;
        int valB = (i < b.getSize()) ? b.getElem(i) : 0;
        int sum = valA + valB + carry;
        res.setElem(i, sum % 10);
        carry = sum / 10;
    }

    if (carry > 0) {
        res.setSize(maxS + 1);
        res.setElem(maxS, carry);
    }
    return res;
}

ostream& operator<<(ostream& out, const Money& m) {
    out << string(m);
    return out;
}