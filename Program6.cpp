#include <iostream>
using namespace std;

double sumSerie(int n) {
    if (n == 0) {
        return 0;
    }
    else {
        return (1.0/(n*n)) + sumSerie(n-1);

    }
}
int main() {
    int x;
    cout << "Enter the number: " << endl;
    cin >> x;
    cout << "Sum = " << sumSerie(x) << endl;
    return 0;
}