#include <iostream>
#include <conio.h>
#include <fstream>
using namespace std;

int main()
{

    ofstream a2;

    a2.open("hello.txt ");
    a2 << " hello world";
      a2.close();
    getch();
}
