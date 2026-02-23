#include <iostream>
#include <conio.h>
#include <fstream>
using namespace std;

int main()
{

   ofstream fout;
  fout.open("a.txt");
  fout << "hello world";
  fout.close();

  getch();
}
