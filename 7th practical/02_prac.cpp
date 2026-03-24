#include<iostream>
#define PI 3.14

using namespace std;

class shape{
    public:
    virtual void calculateArea() = 0;

    virtual ~shape(){};
};

class square : public shape{
public: 
int side;
square(int s) : side(s){}

void calculateArea() override {
    cout << "area of square: " <<side * side << endl;
}
};

class circle : public shape{
    public:
    float radius;
    circle(float r) : radius(r) {} 
    void calculateArea() override {
        cout << "area of circle: " <<  PI * radius * radius << endl; 
    }
};

int main(){
    shape* shape1 = new square(5);
    shape* shape2 = new circle(4.5);

    shape1 -> calculateArea();
    shape2 -> calculateArea();

    delete shape1;
    delete shape2;
}