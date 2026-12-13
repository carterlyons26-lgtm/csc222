#include "Fraction.h"
using namespace std;


Fraction::Fraction() {
    numerator = 0;
    denominator = 1;
}

Fraction::Fraction(int numerator, int denom){
    numerator = 3;
    denominator = 4;
   
}

Fraction::Fraction(const string& frac_str){
    int front_slash = frac_str.find("/");
    string num = frac_str.substr(0,front_slash);
    string den = frac_str.substr(front_slash + 1);
    numerator = stoi(num);
    denominator = stoi(den);
}
