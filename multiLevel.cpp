#include <iostream>
using namespace std;

class Student
{
public:
    string id = "D123";
    int maths_marks = 85;
    int science_marks = 75;
    int English_marks = 90;
    string Email = "std@gmail.com";

   int get_marks(){
    int total_marks = maths_marks + science_marks + English_marks;
    return total_marks;
   }; 

};

class Teacher : public Student
{
public:
    string Class_name = "10A";
    string Subject = "Maths";

    int get_salary()
    {
        return salary;
    };

    int set_salary(int new_sal)
    {
        salary = new_sal;
        return salary ;
    }

private:
    int salary = 36000;
};

class Principal : public Teacher
{
public:
    string School_name = "ABC School";
    string School_address = "Rajkot";
    int Anual_fees = 2500000;
    int Anual_expence = 1500000;
};

int main()
{
    Principal p;
    // cout << p.Class_name << endl;
    // cout << p.id << endl;

    // cout << p.set_salary(120000) << endl;
    // cout << p.get_salary() << endl;

    cout << "Total Marks :- " << p.get_marks() << endl;

    return 0;
}