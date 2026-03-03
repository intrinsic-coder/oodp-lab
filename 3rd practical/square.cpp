#include<iostream>

using namespace std;

inline int square(int a){
    return a * a;
}

int main(){
    int i;

    cout << "Enter the number: ";
    cin >> i;
    cout << "The square: "<< square(i);

    return 0; 
}