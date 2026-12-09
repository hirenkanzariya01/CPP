#include <iostream>
using namespace std;

// ? Parent class
class Animal
{
public:
    virtual void Sound()
    {
        cout << "Animal Sound " << endl;
    };
};

class Cat : public Animal
{
public:
    void Sound() override
    {
        cout << "Cat Sound";
    };
};

int main()
{
    Animal *ptr;
    Cat c;
    ptr = &c;
    ptr->Sound();

    return 0;
}
