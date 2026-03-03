#include<iostream>

using namespace std;

class bike{

    public: 
    string brand;
    int cc;

    // class method used :- 
    void displaySpecs(){
        cout << "Brand: " << brand << endl;
        cout << "CC of bike: " << cc << endl;
    }

    void upgradeSpecs(int power){
        cc += power;
        cout << "CC of bike increased by: " << power << endl; 
    }
};

int main(){
    bike myBike;

    myBike.brand = "yamaha";
    myBike.cc = 150;

    myBike.displaySpecs();
    myBike.upgradeSpecs(100);
    myBike.displaySpecs();
}