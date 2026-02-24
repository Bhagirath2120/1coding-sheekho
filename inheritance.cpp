// hirarchical inheritance
#include <iostream>
using namespace std;
class Nokia
{
public:
    int mic;
     int faceID;
};

class Oppo : public Nokia
{
public:
    int touchPad;
    int camera;
};
class Vivo : public Nokia
{
public:
    int call;
    int Recoarding;
};
int main()
{
    Vivo Obj;
    Obj.mic = 100;
    cout << " Vivo ka  mic " << Obj.mic << endl;
}