#include<iostream>

using namespace std;

class add{

    public:
    void display(int a, int b){
        cout << "Addition of two numbers: " << a + b << endl;
    }
    
};

int main(){
    add numbers;

    numbers.display(4, 5);

    return 0;
}