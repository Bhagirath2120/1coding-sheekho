#include <iostream>
#include <conio.h>
using namespace std;

// PRE DICREMENT

class Box
{

    int x, y;

public:
    void accept(int a, int b)
    {
        x = a;
        y = b;
    }

    Box operator--()
    {
        Box z1;
        z1.x = --x;
        z1.y = --y;
        return z1;
    }
    void display()
    {
        cout << x << "    " << y << endl;
    }
};
int main()
{

    Box a1, a2, a3;
    a1.accept(5, 6);
    a2 = --a1;
    a2.display();

    getch();
}

// POST DICREMENT

// class Box
// {

//     int a, b;

// public:
//     void accept(int x, int y)
//     {
//         a = x;
//         b = y;
//     }

//     Box operator --(int)
//     {
//         Box z1;
//         z1.a = a--;
//         z1.b = b--;

//         return z1;
//       }

//     void display()
//     {
//         cout << a << "   " << b << endl;
//     }
// };

// int main()
// {
//     Box a1, a2;

//     a1.accept(5, 6);
//     a2 = a1--;
//     a2.display();

//     getch();
// }