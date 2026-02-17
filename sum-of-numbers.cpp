#include<iostream>

using namespace std;

int main(){
    int i, sum = 0 , y;

    cout << "Enter the number for sum of natural number: " << endl;
    cin >> y;
    
    for (i = y; i > 0; i--){
        sum = sum + i;
    }
    
    cout << "the sumation: " << sum << endl;

    return 0;
}