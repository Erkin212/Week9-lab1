#include <iostream>
using namespace std;

int sum(int n) {
    if (n == 1) {
        return 1;
    }
    else {
        return n+sum(n-1);
    }
}

int main() {
    int x;
    cout << "Enter a number: ";
    cin >> x;
    cout << "Sum = " << sum(x) << endl;
    return 0;
}