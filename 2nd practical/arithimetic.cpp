#include<iostream>

using namespace std;

int add(int a , int b){
    return a + b;
}
int sub(int a , int b){
    return a - b;
}
int mul(int a , int b){
    return a * b;
}
int divi(int a , int b){
    if (b == 0)
    {
        cout << "Error occured";
        return 0;
    } else {
        return a / b;
    }
    
}
int mod(int a , int b){
        return a % b;
}

int main(){
    int num1 , num2;

    cout << "Enter the number: ";
    cin >> num1 >> num2;

    cout << "addition of numbers: " << add(num1,num2)<< endl;
    cout << "subtraction of numbers: " << sub(num1,num2)<< endl;
    cout << "multiplication of numbers: " << mul(num1,num2)<< endl;
    cout << "division of numbers: " << divi(num1,num2)<< endl;
    cout << "modulus of numbers: " << mod(num1,num2)<< endl;
}