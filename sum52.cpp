#include <iostream>
using namespace std;
#include <string>
class atm
{
    private :
    string name;
    int account_number;
    double balance;
    public :
    atm(string n, int account, double b)
    {
        name = n;
        account_number = account;
        balance = b;
    }    
    void welcome()
    {
        cout << "welcome to atm"<<endl;
        cout << "name is" << name << endl;
        cout << "account number is" << account_number << endl;
    }
    
    void account_details()
    {
        cout << "\n account details are"<<endl;
        cout << "\n name is" << name<<endl;
        cout << "\n account number is" << account_number<<endl;
        cout << "\n balance is" << balance<<endl;
        cout << "\n";
    }
    void showbalance()
    {
        cout << "\n your balance is" << balance<<endl;
    }
    void deposit()
    {
        double amount;
        cout << "enter amount to deposit"<<endl;
        cin >> amount;
        if (amount >0)
        {
            balance += amount;
            cout << "amount deposited successfully"<<endl;
        }
        else
        {
            cout << "invaild amount"<<endl;
        }
    }
    void withdraw()
    {
        double amount;
        cout << "enter amount to withdraw"<<endl;
        cin >> amount;
        if (amount >0 && amount <= balance)
        {
            balance -= amount;
            cout << "amount withdrawn successfully"<<endl;
        }
        else
        {
            cout << "invaild amount or insufficient balance"<<endl;
        }
    }
void menu ()
{
    int choice;
    do
{
cout << "\n ATM MENU"<<endl;
cout << "1. check balance"<<endl;
cout << "2. deposit menu"<<endl;
cout << "3. withdraw"<<endl;
cout << "4. exit menu"<<endl;
cout << "enter your choice"<<endl;
cin >> choice;
switch (choice)
{
    case 1:
        showbalance();
        break;
    case 2:
        deposit();
        break;
    case 3:
        withdraw();
        break;
    case 4:
        cout << "thank you for using atm"<<endl;
        break;
    default:
        cout << "invaild choice"<<endl;
}
}
while (choice != 4);
}
};
int main()
{
    atm obj ("rahul", 123456, 45826);
    obj.welcome();
    obj.menu();
    return 0;
}