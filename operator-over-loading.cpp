// #include<iostream>
// #include<conio.h>
// using namespace std;

// class Box{
// int A,B,C;
// public:
// int  Get (int x,int y)
// {
//  A=x;
//  B=y;

// }

// int operator +( Box z)
// {
//    Box Z1,Z2;
//    Z1.C= z.A+A;
//    Z1.C= z.B+B;
//    cout<<Z1.C<<endl;

//    // C=A+B;
// //   return C;
// }

// // void Display()
// // {
// // cout<< C<<endl;
// // // //cout<<A<<" "<<B<<"  "<<A+B<<endl;
// // }

// };
// int main(){

// Box a1,a2,a3;

// a1.Get(6,5);
// a2.Get(6,8);

// a3=(a1)+(a2);

// // a1.Add();
// // a2.Add();
// // a1.Display();
// // a2.Display();
// // // a2.Display();

// }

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

  Box operator+(Box z)
  {
    Box z1;
    z1.a = z.a + b;
    z1.b = z.b + a;

    return z1;
  }
  void display()
  {

    cout << a << "    " << b << endl;
  }
};
int main()
{

  Box a1, a2, a3;

  a1.accept(6, 7);
  a2.accept(8, 1);
  a3 = a1 + a2;
  a3.display();

  getch();
}