#include <string>
using namespace std;


struct Fraction {
    public:
        int numerator;
        int denominator;
        
        Fraction();
        Fraction(int num, int deno);
        Fraction(const string& frac_str);

        string to_string(int num, int deno) const;


    private:
        static void reduce(Fraction& frac);
        double value() const;
};
