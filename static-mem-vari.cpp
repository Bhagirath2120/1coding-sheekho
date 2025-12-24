#include <iostream>
using namespace std;

class student
{
    int Roll;
    int Marks;

public:
    static int Per;

    void display()
    {
        cout << Per;
    }
};
int student ::Per;

int main()
{
    student a1, a2;
    student ::Per = 154;
    student ::Per = 11;
    student ::Per = 22;
    a1.display();

    return 0;
}
