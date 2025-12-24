#include <iostream>
using namespace std;
class student
{
    int NNN;

public:
    int Newf(int X)
    {
        NNN = X;
    }
    static int Roll;
    static int Name(int X)
    {

        Roll = X;

        cout << Roll << endl;
    };
    int Display()
    {
        cout << "Hello" << endl;

        cout << NNN << endl;
    }
};
int student ::Roll;

int main()
{
    student hello, hey;  // "hello"and "hey" is an object
    student ::Name(111); //"Name" is a static  member function
    student ::Name(2000);
    hello.Newf(22);
    hey.Newf(21);
    hello.Display();
    hey.Display();

    return 0;
}