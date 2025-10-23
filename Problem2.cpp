#include <iostream>
using namespace std;

int first50(int n) {
    if (n==1) {
        return 1;
    }
    else {
        cout << n << endl;
        return first50(n-1);
    }
}


int main() {
    cout << first50(50) << endl;
    return 0;
}
