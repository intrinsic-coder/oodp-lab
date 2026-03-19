#include <iostream>
using namespace std;

class Base {
private:
    int privateVar = 10;    

protected: 
    int protectedVar = 20; 

public:
    int publicVar = 30;   
};

class Child : public Base {
public:
    void proveChildAccess() {
        cout << "Accessing Protected: " << protectedVar << endl;
        
    }
};

int main() {
    Child myObj;

    myObj.proveChildAccess();

    cout << "Accessing Public: " << myObj.publicVar << endl;

    return 0;
}