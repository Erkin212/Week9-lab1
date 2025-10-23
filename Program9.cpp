#include <iostream>
using namespace std;

int productTwoNum(int num1, int num2) {
    if (num1 == 0 || num2 == 0) {
        return 0;
    }
    else {
        if (num2>0) {
            return num1 + productTwoNum(num1, num2-1);
        }
        else {
            return - num1 + productTwoNum(num1, num2+1);
        }
    }
}

int main() {
    int num1, num2;
    cout << "Enter two numbers: ";
    cin >> num1 >> num2;
    cout << "The product is: " << productTwoNum(num1, num2) << endl;
    return 0;
}