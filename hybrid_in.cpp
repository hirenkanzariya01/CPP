// #include <iostream>
// using namespace std;

// class pion
// {
// public:
//     string name = "Raju Bhai";
//     string Work = "Clean Room";
// };

// class clark : public pion
// {
// public:
//     string name = "rakesh";
//     string exp = "2 year";
// };

// class M_D : public clark
// {
// public:
//     string name = "Vipul Bhai";
//     string email = "vipul@gmail.com";
// };
// class CEO : public clark
// {
// public:
//     string Coumpany_name = "Tata";
// };

// class CheirMan : public M_D, public CEO
// {
// public:
//     void handle_branches()
//     {
//         cout << "Branches name :- a , b , c";
//     };
// };

// int main()
// {

//     // clark c_o;
//     // cout << c_o.name << endl;

//     CheirMan C_o;
//     // cout << C_o.CEO::exp << endl;
//     cout << C_o.M_D::exp << endl;

//     return 0;
// }

#include <iostream>

using namespace std;

class A
{
public:
    string name = "Raju";
    void get_data()
    {
        cout << "Class A Data";
    };
};

class B
{
public:
    string name = "Rohit";
    void get_data()
    {
        cout << "Class B Data";
    };
};

class C : public A, public B
{
public:
    string email = "Hiren@gmail.com";
};

int main()
{
    C obj;
    obj.A::get_data();
    
    return 0;
}