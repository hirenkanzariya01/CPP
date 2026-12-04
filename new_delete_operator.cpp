#include <iostream>
using namespace std;

int main()
{
    string *name = new string;
    *name = "rajesh bhai";

    cout << "ADDRESS :- " << name << endl;
    cout << "Value :- " << *name << endl;

    delete name;
    name = nullptr;

    cout << "ADDRESS :- " << name << endl;
    cout << "Value :- " << *name << endl;

    return 0;
}