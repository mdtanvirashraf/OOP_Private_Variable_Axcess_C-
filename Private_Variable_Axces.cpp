// private member variable accuse by function.
#include <iostream>
using namespace std;
class tanvir
{
    int x, y; // access by getValue function

public:
    void getValue(int p, int q); // function define
    void display()               // in the class function declaration is called in line function.
    {
        cout << "X = " << x << endl;
        cout << "Y = " << y << endl;
    }
};
void tanvir ::getValue(int p, int q) // function declaration
{
    x = p; // get the p's value push the private variable of x
    y = q; // get the q's value push the private variable of y
}

int main()
{
    tanvir a;
    a.getValue(45, 85);
    a.display();
}