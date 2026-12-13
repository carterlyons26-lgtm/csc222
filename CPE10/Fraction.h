#include <string>
using namespace std;


struct Fraction {
    public:
        int numerator;
        int denominator;
        
        Fraction();
        Fraction(int num, int deno);
        Fraction(const string& frac_str);
};
