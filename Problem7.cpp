#include <iostream>
using namespace std;

double SumSequence(int n) {
    if (n == 0) {
        return 0;
    }
    else {
        return 1.0/(n*(n+2)) + SumSequence(n-1);
    }

}

int main() {
    int a;
    cout << "Enter a number: " << endl;
    cin >> a;
    cout << SumSequence(a) << endl;
    return 0;
}
