#ifndef FRACTION_H
#define FRACTION_H

#include <string>
using namespace std;

int gcd(int a, int b);

class Fraction {
public:
    int numerator;
    int denominator;

    Fraction();
    Fraction(int n);
    Fraction(int n, int d);
    Fraction(string s);

    string to_string();

    bool operator==(const Fraction& other) const;
    bool operator!=(const Fraction& other) const;
    bool operator>(const Fraction& other) const;
    bool operator<(const Fraction& other) const;
    bool operator>=(const Fraction& other) const;
    bool operator<=(const Fraction& other) const;
};



