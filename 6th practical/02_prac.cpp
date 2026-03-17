#include <iostream>

using namespace std;

class Base {
private:
    int privateVar = 10; 

protected:
    int protectedVar = 20; 

public:
    int publicVar = 30; 

    int getPrivateVar() {
        return privateVar;
    }
};

class Derived : public Base {
public:
    void showAccess() {        
        cout << "Public Variable: " << publicVar << endl;
        
        cout << "Protected Variable: " << protectedVar << endl;
        
        cout << "Private Variable (via getter function): " << getPrivateVar() << endl;
    }
};

int main() {
    Derived myObject;

    myObject.showAccess();
    
    cout << "Public Variable: " << myObject.publicVar << endl;
    
    return 0;
}