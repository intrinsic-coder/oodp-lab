#include<iostream>
#include<string>

using namespace std;

class person{
    protected: 
    string name;
    int age;

    public: 
    void personDetails(){
        cout << "Enter name: ";
        getline(cin, name);
        cout << "Enter age: ";
        cin >> age;
    }

};
class patient : public person{
    private: 
    string disease;

    public:
    void patientDetails(){
        personDetails();

        cout << "Disease: ";
        getline(cin >> ws, disease);
    }
    void displayDetails(){
        cout << "Name: " << name << endl;
        cout << "age: " << age << endl;
        cout << "Disease: " << disease << endl;
    }
};

int main(){
    patient p1;

    p1.patientDetails();

    p1.displayDetails();

    return 0;
}