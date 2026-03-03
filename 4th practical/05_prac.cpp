#include<iostream>

using namespace std;

class prime{

    public: 
    int n;
    int factors = 0;

    void getNumber(){
        cout << "Enter a number: ";
        cin >> n;
    }

    void logic(){
        for (int i = 1; i <= n; i++) {
        if (n % i == 0) {
            factors++;
        }
    }

    if (factors == 2) {
        cout << n << " is a prime number." << endl;
    } else {
        cout << n << " is not a prime number." << endl;
    }
    }
};

int main(){
    prime number;

    number.getNumber();
    number.logic();

    return 0;
}