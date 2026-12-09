#include <iostream>
using namespace std;

class bank
{
public:
    virtual void add_money() = 0;
    virtual void widthrow_money() = 0;
};

class google_pay : public bank
{
public:
    void recharge()
    {
        cout << "This is recharge method . " << endl;
    };
    void add_money()
    {
        cout << "Add Money from Google pay." << endl;
    };
    void widthrow_money()
    {
        cout << "Widthrow money from google pay" << endl;
    };
};

class phone_pay : public bank
{
public:
    void add_money()
    {
        cout << "Add Money From phone pay" << endl;
    };
    void widthrow_money()
    {
        cout << "Widthrow money from phone pay" << endl;
    };
    void SIP()
    {
        cout << "Sip From Phone pay" << endl;
    }
};

int main()
{
    google_pay gp;
    gp.recharge();
    gp.add_money();
    gp.widthrow_money();

    phone_pay pp;
    pp.add_money();
    pp.SIP();

    return 0;
}