#include<iostream>

using namespace std;

class phone{

    public:
    string brand;
    int RAM;
    int storage;

    void display(){
        cout << "Brand: " << brand << endl;
        cout << "RAM in GB: " << RAM << endl;
        cout << "Storage in GB: " << storage << endl;
    }

    void upgradeSpecs(int extraRAM, int extraStorage);
    void displayUpgrade();
};

void phone::upgradeSpecs(int extraRAM, int extraStorage){
    RAM += extraRAM;
    storage += extraStorage;

    cout << "RAM increased by: " << extraRAM << endl;
    cout << "Storage increased by: " << extraStorage << endl;
}

void phone::displayUpgrade(){
    cout << "new RAM: " << RAM << endl;
    cout << "new Storage: " << storage << endl;
}

int main(){
    phone MyPhone;

    MyPhone.brand = "Google Pixel";
    MyPhone.RAM = 12;
    MyPhone.storage = 128;

    MyPhone.display();
    MyPhone.upgradeSpecs(4, 128);
    MyPhone.displayUpgrade();

    return 0;
}