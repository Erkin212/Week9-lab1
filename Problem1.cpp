#include <iostream>

using namespace std;

int recursion(int n) {
    if (n == 0) {
        return 0;
    }
    else {
        cout << n << endl;
        return recursion(n - 1);
    }

}

int main() {
    cout << recursion(10) << endl;
    return 0;
}