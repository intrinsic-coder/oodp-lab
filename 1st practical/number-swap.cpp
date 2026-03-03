#include<iostream>

using namespace std;

int main(){
    int a , b , temp;
    a = 4;
    b = 67;

    cout << "Before Swapping : " << a << "," << b << endl;

    temp = a;
    a = b;
    b = temp;

    cout << "After Swapping : " << a << "," << b;

    return 0;
}