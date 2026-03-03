#include<iostream>

using namespace std;

int main(){
    int num1;

    cout << "Enter the number : ";
    cin >> num1;

    if (num1%2 == 0)
    {
        cout << "the number is even";
    } else {
        cout << "the number is odd";
    }
    
    return 0;
}