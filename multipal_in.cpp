#include <iostream>
using namespace std;

// ? parent class 1
class hunan
{

public:
    void eat()
    {
        cout << "Im Eat " << endl;
    };
};
// ? parent class 2
class person
{
public:
    void sleep()
    {
        cout << "im Sleep " << endl;
    }
};

// ? child class
class student : public hunan, public person
{
public:
    void study()
    {
        cout << " Im Study " << endl;
    };
};

int main()
{
    student s;
    s.eat();
    s.sleep();
    return 0;
}