#include <iostream>

 using namespace std;
class SamsungS1
{
public:
    int memory;
    int volume;
};
class SamsungS2 : public SamsungS1
{
public:
    int camera;
    int mic;
};
class SamsungS3 : public SamsungS2
{
public:
    int touch;
    int playstore;
};

int main()
{
    SamsungS1 a1; // pahli class ka a1 object
    SamsungS2 b1; // dusri class ka b1 object
    SamsungS3 c1; // teesri class ka c1 object

    a1.memory = 10; // a1 ke memory me 10 assign kar do
    cout << a1.memory << endl;
    a1.volume = 20; // a1 ke volume me 20 assign kar do
    cout << a1.volume << endl;

    b1.memory = 30; //  b1 ke memory me 30 assign kar do
    cout << b1.memory << endl;
    b1.volume = 40; //   b1 ke playstore me 40 assign kar do
    cout << b1.volume << endl;
    b1.camera = 50; //    b1 ke camera me 50 assign kar do
    cout << b1.camera << endl;
    b1.mic = 60; //     b1 ke mic me 60 assign kar do
    cout << b1.mic << endl;

    c1.memory = 70; // c1 ke memory me 70 assign kar do
    cout << c1.memory << endl;
    c1.volume = 80; //  c1 ke volume me 80 assign kar do
    cout << c1.volume << endl;
    c1.camera = 90; //   c1 ke camera me 90 assign kar do
    cout << c1.camera << endl;
    c1.mic = 100;
    cout << c1.mic << endl; //    c1 ke mic me 100 assign kar do
    c1.touch = 110;         //     c1 ke touch me 110 assign kar do
    cout << c1.touch << endl;
    c1.playstore = 120; //      c1 ke playstore me 120 assign kar do
    cout << c1.playstore << endl;
}
