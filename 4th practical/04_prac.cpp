#include<iostream>

using namespace std;

class student{

    public:
    string name;
    int rollNumber;
    int GRnumber;

    void readInfo(){
        cout << "Name of the student: ";
        cin >> name;
        cout << "Roll number of the student (last four digits): ";
        cin >> rollNumber;
        cout << "GR number of the student: ";
        cin >> GRnumber;
    }

    void display(){
        cout << "Info of student :- " << endl;

        cout << "Name: " << name << "\nRoll Number: " << rollNumber << "\nGR number: " << GRnumber;
    }
};

int main(){
    student s1;

    s1.readInfo();
    s1.display();
}