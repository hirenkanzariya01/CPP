#include <iostream>
using namespace std;

int update(int &x)
{
    x = 500;
    cout << "Inside Function " << x << endl;
};

int main()
{

    // int age = 25;
    // int &n_age = age;

    // cout << "Age :-" << age << endl;
    // cout << "New Age :- " << n_age << endl;

    // n_age = 30;

    // cout << "Age After Change :- " << age << endl;
    // cout << "New Age After Change :- " << n_age << endl;

    // int marks = 85;
    // int &update_marks = marks;

    // update_marks = 86;
    // cout << marks << endl;

    int a = 100;
    update(a);
    cout << a << endl;

    return 0;
}
