#include <iostream>

using namespace std;

class complexNo
{

public:
    float real;
    float img;

    complexNo(float r = 0, float i = 0)
    {
        real = r;
        img = i;
    }

    friend complexNo add(complexNo a, complexNo b);

    void display()
    {
        cout << real << " + " << img << "i" << endl;
    }
};

complexNo add(complexNo a, complexNo b)
{
    return complexNo(a.real + b.real, a.img + b.img);
}

int main()
{
    complexNo C1(4.5, 5.6), C2(8.7, 9.0);
    complexNo sum = add(C1, C2);

    cout << "First complex number: ";
    C1.display();
    cout << "Second complex number: ";
    C2.display();

    cout << "Result: ";
    sum.display();

    return 0;
}