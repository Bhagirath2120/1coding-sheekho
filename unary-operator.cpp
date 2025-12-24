#include <iostream>
#include <conio.h>
using namespace std;
class Box
{

    int a, b;

public:
    void accept(int x, int y)
    {
        a = x;
        b = y;
    }
    Box operator-()
    {
        Box z1;
        z1.a = -a;
        z1.b = -b;

        return z1;
    }

    void display()
    {
        cout << a << "    " << b << endl;
    }
};

int main()
{
    Box a1, a2;

    a1.accept(5, 6);
    a2 = -a1;
    a1.display();
    a2.display();

    getch();
}