#include <iostream>
using namespace std;

// ? Parent Class
class Father
{
public:
    string name = "Vijay bhai";
    int salary = 35000;
    string location = "Surat";
};

class Son : public Father
{
public:
    string bike = "R15";
};


int main()
{
    Son s;
    cout << s.bike << endl;
    cout << s.name << endl;
    cout << s.location << endl;
    return 0;
}
