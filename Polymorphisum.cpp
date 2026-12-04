
// ? method overloding --> same function name but perameter different .

// #include <iostream>
// using namespace std;

// class Calculator
// {
// public:
//     int sum(int x, int y)
//     {
//         return x + y;
//     };
//     int sum(int a, int b, int c)
//     {
//         return a + b + c;
//     };

//     int sum(int p, int q, int r, int s)
//     {
//         int total = p + q + r + s;
//         int avg = total / 4;
//         return avg;
//     };
// };

// int main()
// {
//     Calculator cal;
//     cout << cal.sum(20, 40) << endl;
//     cout << cal.sum(10, 20, 25) << endl;
//     cout << cal.sum(20, 40, 100) << endl;

//     return 0;
// }

// #include <iostream>
// using namespace std;

// class Product
// {

// public:
//     void get_data(string name)
//     {
//         cout << " product name :- " << name << endl;
//     };

//     void get_data(string name, int price)
//     {
//         cout << " product name :- " << name << endl;
//         cout << " product price :- " << price << endl;
//     };
// };

// int main()
// {

//     Product p;
//     p.get_data(35000, "TV");

//     return 0;
// }

// ? method overriding

#include <iostream>
using namespace std;

// ? parent class
class Boss
{
public:
   virtual void Work()
    {
        cout << "Im Boss Working in XYZ Coumpny" << endl;
    };
};

// child class 1
class Employee_1 : public Boss
{
public:
    void Work() override
    {
        cout << "Im Employee 1, working in XYZ Coumpany" << endl;
    };
};

class Employee_2 : public Boss
{
public:
    void Work() override
    {
        cout << "Im Employee 2, working in XYZ Coumpany" << endl;
    }
};

int main()
{
    // Boss b_obj;
    // b_obj.Work();

    // Employee_1 e_1;
    // e_1.Work();

    // Employee_2 e_2;
    // e_2.Work();

    Boss *ptr;
    Employee_1 e_1;
    ptr = &e_1;
    ptr->Work();

    Employee_2 e_2;
    ptr = &e_2;
    ptr->Work();

    return 0;
}