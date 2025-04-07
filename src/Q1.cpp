#include <iostream>
#include <string>
#include <cmath>
using namespace std;

string latex(int n, int c = 1) {
    if(n == 1) 
        return to_string(c);
    else
        return to_string(c) + "+\\frac{" + latex(n - 1, c * 2) + "}{" + latex(n - 1, c * 2 + 1) + "}";

}

int main() {
    int n;
    cin >> n;
    cout << latex(n);
    return 0;
}
