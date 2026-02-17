#include<iostream>

using namespace std;

int main(){
    int a , b , c , greatest;

    cout << "Enter the numbers : ";
    cin >> a >> b >> c;


    greatest = a;

    if (b > greatest) {
        greatest = b;
    } if (c > greatest) {
        greatest = c;
    }

    cout << "the greatest number is : " << greatest;
    
    return 0;
}