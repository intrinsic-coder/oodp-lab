#include<iostream>

using namespace std;

int cube(int s){
    return s*s*s;
}

int main(){
    int a;
    cout << "Enter the number: ";
    cin >> a;

    cout << "the cube of " << a << " is " << cube(a);

    return 0;
}