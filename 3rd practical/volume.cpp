#include<iostream>
#define PI 3.14

using namespace std;

float volume(float r){
    return r * r * r;
}
float volume(double r, double h){
    return PI * r * r * h;
}
float volume(double a){
    return 4.0 / 3.0 * (PI * a * a * a);
}

int main(){
    float a; 
    double b, c;
    double d;
    int choice;

    cout << "1. volume of cube \n2. volume of cylinder \n3. volume of sphere" << endl;

    cout << "Select a choice: ";
    cin >> choice;
    
    switch (choice){
    case 1:
        cout << "Enter the length of the cube: ";
        cin >> a;
        cout << "The volume of cube: " << volume(a);
        break;
    case 2:
        cout << "Enter the radius and height of the cylinder: ";
        cin >> b >> c;
        cout << "The volume of cylinder: " << volume(b, c);
        break;
    case 3:
        cout << "Enter the radius of the sphere: ";
        cin >> d;
        cout << "The volume of sphere: " << volume(d);
        break;
    
    default:
        cout << "Select a valid choice";
        break;
    }

    return 0;
}