/*1.constructor is a special type of function
  that is autometically colled when object is created
2.Enables an object to initialise itself at the time of
  its creation. this is known as automatically initialise of object
3. it is treated as aspecial   member function because its name is the same as class
*/
#include  <iostream>
using namespace std;
 class student
{

public:
  int x, y;
  student()      // the student function is now a constructor
  {             //  because it has the same name as the class
    
    x = 0;
    y = 0;
  }
  int display()
  {

    cout << "x=" << x << ",y=" << y << endl;
  }
};

int main()
{

  student a1, a2, a3;     // constructor is automatically called when object is created
  a1.display();
  a2.display();

  return 0;
}