#include <iostream>
using namespace std;

class Student
{

public:
    string name;
    int roll_no;

    Student(string n, int r_n)
    {
        cout << "Consrtuctor is call..." << endl;
        name = n;
        roll_no = r_n;
    }

    // Copy Constructor
    Student(const Student &obj)
    {
        cout << "Copy Constructor Name " << obj.name << endl;
        cout << "Copy constructor Email " << obj.roll_no << endl;
    }

    void display()
    {
        cout << "Name :- " << name << endl;
        cout << "Roll No :- " << roll_no << endl;
    };
};

int main()
{
    Student s1("Vipul", 101);
    Student s2(s1);

    return 0;
}