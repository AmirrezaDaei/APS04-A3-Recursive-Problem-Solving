#include <iostream>
#include <string>
#include <cmath>
using namespace std;
const string FRAC = "+\\frac{";
const string BRACES = "}{";
const string BRACE = "}";

string latex(int n, int c = 1) {
    if(n == 1) 
        return to_string(c);
    else
        return to_string(c) + FRAC + latex(n - 1, c * 2) + BRACES + latex(n - 1, c * 2 + 1) + BRACE;
}

int main() {
    int n;
    cin >> n;
    cout << latex(n);
    return 0;
}
