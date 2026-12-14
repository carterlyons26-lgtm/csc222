
#include "Fraction.h"
#include <iostream>
#include <cstdlib>
using namespace std;

int gcd(int a, int b) {
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return abs(a);
}

Fraction::Fraction() {
    numerator = 0;
    denominator = 1;
}

Fraction::Fraction(int n) {
    numerator = n;
    denominator = 1;
}

Fraction::Fraction(int n, int d) {
    int number = gcd(n, d);

    numerator = n / number;
    denominator = d / number;

    if (denominator < 0) {
        numerator = -numerator;
        denominator = -denominator;
    }
}

Fraction::Fraction(string s) {
    int front_slash = s.find("/");
    if (front_slash = string::npos){
        numerator = stoi(s);
        denominator = 1
    }
    string num = s.substr(0,front_slash);
    string den = s.substr(front_slash + 1);
    numerator = stoi(num);
    denominator = stoi(den);


}
string Fraction::to_string() {
    if (denominator == 1) {
        return std::to_string(numerator);
    }

    return std::to_string(numerator) + "/" + std::to_string(denominator);
}

bool Fraction::operator==(const Fraction& other) const {
    return numerator == other.numerator && denominator == other.denominator;
}

bool Fraction::operator!=(const Fraction& other) const {
    return !(*this == other);
}

bool Fraction::operator>(const Fraction& other) const {
    return numerator * other.denominator > other.numerator * denominator;
}

bool Fraction::operator<(const Fraction& other) const {
    return numerator * other.denominator < other.numerator * denominator;
}

bool Fraction::operator>=(const Fraction& other) const {
    return *this > other || *this == other;
}

bool Fraction::operator<=(const Fraction& other) const {
    return *this < other || *this == other;
}




