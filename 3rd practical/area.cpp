#include<iostream>
#define PI 3.14

using namespace std;

float area(float r){
    return PI * r * r;
}
float area(float b, float h){
    return 0.5 * b * h;
}
int area(int l, int b, int h){
    return l * b * h;
}

int main(){
    float r, b, h;
    int a, c, d, choice;

    cout << "1. area of circle \n2. area of triangle \n3. area of rectangle" << endl;

    cout << "Select a choice: ";
    cin >> choice;

    switch (choice)
    {
    case 1:
        cout << "Enter the radius: ";
        cin >> r;
        cout << "Area of circle: " << area(r);
        break;
    case 2:
        cout << "Enter the base and height: ";
        cin >> b >> h;
        cout << "Area of triangle: " << area(b, h);
        break;
    case 3:
        cout << "Enter the length, base and height: ";
        cin >> a >> c >> d;
        cout << "Area of rectangle: " << area(a, c, d);
        break;
    
    default:
    cout << "Select a valid choice";
        break;
    }

    return 0;
}