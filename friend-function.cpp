#include <iostream>
#include <conio.h>
using namespace std;

class Box
{

   int a, b;

public:
   void First_function ( int x, int y)
   {
      a = x;
      b = y;

      cout  << "hello world1" << endl;
   }

   friend void Display_function(Box Z1);
};
void Display_function(Box Z1)
{
   Box a1;

   cout << Z1.a  +  Z1.b << endl;
}

int main()
{

   Box a1, a2;

   a1.First_function(5, 6);

   Display_function(a1);

   getch();
}