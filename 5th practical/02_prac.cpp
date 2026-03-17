#include<iostream>

using namespace std;

class checking{
    public: 

    checking(){
        cout << "Constructor created" << endl;
    }
    ~checking(){
        cout << "Constructor destroyed" << endl;
    }
};

int main(){
    checking demo;
}