#include<iostream>

using namespace std;

class Volume{
    public: 
    float length;    
    float width;    
    float height;   
    
    Volume(float l, float w, float h){
        length = l;
        width = w;
        height = h;
    }
    float calculateVolume(){
        return length * width * height;
    }
};

int main(){
    Volume b1(11.5, 4.9, 6.7);

    cout << "Result: " << b1.calculateVolume() << endl;

    return 0;
}