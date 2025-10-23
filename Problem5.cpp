#include <iostream>
using namespace std;

int powN(int base, int exp) {
    if (exp == 0) {
        return 1;
    }
    else {
        return base * powN(base, exp - 1);

    }
}

int main() {
    int a, b;
    cout  << "Enter the base and exponent: " << endl;
    cin >> a >> b;
    cout << powN(a, b) << endl;
    return 0;
}