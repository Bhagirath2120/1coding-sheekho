#include <iostream>
#include <conio.h>
using namespace std;

class GlaS1
{
public:
     int hello(int x, int y)
   {
  
      cout << " hii  " << endl;
   }
};

class GlaS2 :  public GlaS1
{
public:
   int hello(int h)
   {
      cout << " hello2 ";
   }
};

int main()
{

   GlaS2 a1;
   // a1.hello(6,7);    // over loaded function cannot be accessed even if both classes are inherited
}