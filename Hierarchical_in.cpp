#include <iostream>
using namespace std;

// ? Parent Class
class School
{
public:
    string name = "SN School";

    void add_student()
    {
        cout << "Add Student" << endl;
    }
};

// ? child class 1
class std_10 : public School
{

public:
    void sylebus()
    {
        cout << "MATHS / SCIENCE / ENGLISH" << endl;
    };
};

// ? child class 2
class std_12 : public School
{
public:
    void Field()
    {
        cout << "Science" << endl;
    }
};

int main()
{
    std_12 s_12;
    std_10 s_10;
    
    cout << s_12.name << endl;
    s_12.add_student();

    s_10.add_student();

    return 0;
}