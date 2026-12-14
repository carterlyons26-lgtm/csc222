#include <numeric>
#include <string>
#include "Fraction.h"
using namespace std;


Fraction::Fraction() {
    numerator = 0;
    denominator = 1;
}

Fraction::Fraction(int num, int deno){
    numerator = num;
    denominator = deno;
   
}

Fraction::Fraction(const string& frac_str){
    int front_slash = frac_str.find("/");
    string num = frac_str.substr(0,front_slash);
    string den = frac_str.substr(front_slash + 1);
    numerator = stoi(num);
    denominator = stoi(den);
}

Fraction::to_string(int num, int deno){
    string fraction = "";
    fraction += to_string(num);
    fraction += "/";
    fraction += to_string(deno);
}

Fraction::reduce(Fraction& frac){
     if (den < 0) {
            num = -num;
            den = -den;
        }

        
        int common = std::gcd(num, den);
        numerator = num / common;
        denominator = den / common;
    }

Fraction::render(){
     if (denominator == 1) {
            return std::to_string(numerator);
        }
}
