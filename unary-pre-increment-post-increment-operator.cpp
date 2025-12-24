#include <iostream>
using namespace std;

// Pre Increment

// class Box
// {

//     int a, b;

// public:
//     void accept(int x, int y)
//     {
//         a = x;
//         b = y;
//     }

//     Box operator++()
//     {
//         Box z1;
//         z1.a = ++a;
//         z1.b = ++b;

//         return z1;
//     }
//     void display()
//     {
//         cout << a << "   " << b << endl;
//     }
// };

// int main()
// {
//     Box a1,a2;

//     a1.accept(5,7);
//     a2=++a1;
//     a2.display();
// }

// POST INCREMENT

class Box
{

    int a, b;

public:
    void accept(int x, int y)
    {
        a = x;
        b = y;
    }

    Box operator++(int)
    {
        Box z1;
        z1.a = a++;
        z1.b = b++;

        return z1;
    }
    void display()
    {
        cout << a << "   " << b << endl;
    }
};

int main()
{
    Box a1, a2;

    a1.accept(5, 7);
    a2 = a1++;
    a2.display();
}
