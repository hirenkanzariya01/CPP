#include <iostream>
using namespace std;

// Class
class ATM
{
private:
    int balence = 25000;

public:
    void get_b()
    {
        cout << balence;
    };
    void deposite_money(int amount)
    {
        balence = balence + amount;
        cout << "Amount Add Successfully !" << endl;
    };

    void widthrow_money(int amount)
    {
        balence = balence - amount;
        cout << "Amount Widthorowl Successfully !" << endl;
    };

    void get_balence()
    {
        cout << "Remaining Balence :- " << balence << endl;
    };
};

class sbi_atm : public ATM
{
public:
    void get_balence()
    {
        get_b();
    };
};

int main()
{

    ATM a;
    while (true)
    {

        int choice;
        cout << "--- AIM ---" << endl;
        cout << "1. Add Money " << endl;
        cout << "2. Widthrow Money " << endl;
        cout << "3. Cheack Balence " << endl;
        cout << "4. Exit. " << endl;
        cout << "Enter Your Choice :- ";
        cin >> choice;

        if (choice == 1)
        {
            int amount;
            cout << "Enter Deposite Amount :- " << endl;
            cin >> amount;
            a.deposite_money(amount);
        }
        else if (choice == 2)
        {
            int w_amount;
            cout << "Enter Widthrowl Amount :- " << endl;
            cin >> w_amount;
            a.widthrow_money(w_amount);
        }
        else if (choice == 3)
        {
            a.get_balence();
        }
        else if (choice == 4)
        {
            cout << "Thank U For Visit .";
            break;
        }
        else
        {
            cout << "Please Provide Valid Choice";
        }
    }

    return 0;
}