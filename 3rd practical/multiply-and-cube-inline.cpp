#include<iostream>

using namespace std;

inline int multiply(int a, int b){
    return a*b;
}

inline int cube(int s){
    return s*s*s;
}

int main(){
    int a, b, s;

    cout << "Enter the numbers for multiplication: ";
    cin >> a >> b;

    cout << "Enter the number for cubing: ";
    cin >> s;

    cout << "The multiplication: " << multiply(a, b) << endl;
    cout << "The cube: " << cube(s) << endl; 
    return 0;
}