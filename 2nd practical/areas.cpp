#include<iostream>
#define PI 3.14

using namespace std;

float circle(int r){
    return PI * r * r;
}

int triangle(int b , int h){
    return 0.5 * b * h;
}

int rectangle(int l , int b , int h){
    return l * b * h;
}

int main(){
    int s, b, h, l, a, c, choice;
    
    cout << "1. circle \n2. triangle \n3. rectangle" << endl;
    cout << "select any 1 operation: ";
    cin >> choice;

    if (choice == 1){
        cout << "Enter the radius: ";
        cin >> s;
        cout << "The area of circle is: " << circle(s) << endl;
    } else if (choice == 2){
        cout << "Enter the base and height: ";
        cin >> b >> h;
        cout << "The area of triangle is: " << triangle(b, h) << endl;
    } else if (choice == 3){
        cout << "Enter the length , base and height: ";
        cin >> l >> a >> c;
        cout << "The area of rectangle is: " << rectangle(l, a, c) << endl;
    } else {
        cout << "Enter a valid choice";
    }

    return 0;
}