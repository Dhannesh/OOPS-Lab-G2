#include <iostream>

using namespace std;

int main()
{
    int bal, amt, ch;
    cout << "Enter opening balance:";
    cin >> bal;
    do
    {
        cout << "1........ Show Balance" << endl;
        cout << "2........ Withdraw" << endl;
        cout << "3........ Deposit" << endl;
        cout << "4........ Exit" << endl;
        cout << "Enter your choice:";
        cin >> ch;
        switch (ch)
        {
        case 1:
            cout << "Balance:" << bal << endl;
            break;
        case 2:
            cout << "Enter amount to withdraw:";
            cin >> amt;
            if (amt <= bal)
            {
                bal -= amt;
                cout << "Withdraw successfull, remaining balance:" << bal << endl;
            }
            else
                cout << "balance is insufficient to withdraw amout" << endl;
            break;
        case 3:
            cout << "Enter amout to deposit:";
            cin >> amt;
            if (amt > 0)
                bal += amt;
            cout << "Balance: " << bal;
            break;
        case 4:
            cout << "Visit again, Bye" << endl;
            break;
        default:
            cout << "invlid choice! try again";
        }
    } while (ch != 4);
}