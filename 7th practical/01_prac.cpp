#include <iostream>
using namespace std;

class Bikes {
public:
    virtual void BikeAndBrand() {
        cout << "some good bikes and their brand" << endl;
    }
    
    virtual ~Bikes() {} 
};

class FZ : public Bikes {
public:
    void BikeAndBrand() override {
        cout << "FZ-S V4 -> Yamaha" << endl;
    }
};

class RR310 : public Bikes {
public:
    void BikeAndBrand() override {
        cout << "RR310 -> BMW and Apache" << endl;
    }
};

int main() {
    Bikes* bikeptr;
    
    FZ FZS;
    RR310 RR310;
    Bikes BikeInfo;

    bikeptr = &BikeInfo;
    bikeptr->BikeAndBrand(); 

    bikeptr = &FZS;
    bikeptr->BikeAndBrand(); 

    bikeptr = &RR310;
    bikeptr->BikeAndBrand(); 

    return 0;
}