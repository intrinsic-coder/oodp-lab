#include <iostream>

using namespace std;

int GCD(int a, int b) {
    while (b != 0) {
        int remainder = a % b; 
        a = b;                 
        b = remainder;         
    }

    return a;
}

int main() {
    int num1, num2;

    cout << "Enter the first number: ";
    cin >> num1;
    cout << "Enter the second number: ";
    cin >> num2;

    cout << "The GCD of " << num1 << " and " << num2 << " is: " << GCD(num1, num2) << endl;

    return 0;
}