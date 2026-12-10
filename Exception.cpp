#include <iostream>
using namespace std;

int main()
{

    int balence = 5000;
    int withdrow;

    try
    {
        cout << "Enter Withdrow Amount :- ";
        cin >> withdrow;

        if (withdrow <= 0)
        {
            throw string("Please Enter Valid Amount");
        }
        if (withdrow > balence)
        {
            throw withdrow;
        }
        cout << "Withdrow Successfull" << endl;
        cout << "Remaining Balence " << balence - withdrow << endl;
    }
    catch (string message)
    {
        cout << "Exception :- " << message << endl;
    }
    catch (int amount)
    {
        cout << amount << " is not avalible in your account" << endl;
    }
    catch (...)
    {
        cout << "Invalid Amount " << endl;
    }

    return 0;
}