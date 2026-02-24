#include<iostream>

using namespace std;

float fTOc(float f){
    return (f - 32) * 5.0 / 9.0; 
}

float cTOf(float c){
    return (c * 9.0 / 5.0) + 32;
}

int main(){
    float f, c;
    int choice;

    cout << "1. fahrenheit to centigrade \n2. centigrade to fahrenheit" << endl;

    cout << "Select a choice: " << endl;
    cin >> choice;

    if (choice == 1){
        cout << "Enter the fahrenheit temp: " << endl;
        cin >> f;
        cout << "The changed temp: " << fTOc(f) << endl;
    } else if (choice == 2){
        cout << "Enter the centigrade temp: " << endl;
        cin >> c;
        cout << "The changed temp: " << cTOf(c) << endl;
    } else{
        cout << "Enter a valid choice";
    }
    
    return 0;
}