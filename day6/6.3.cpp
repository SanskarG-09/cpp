#include<iostream>
#include<string>
#include<iomanip>
using namespace std;

class BankAccount
{
    int accNo;
    string accHolderName;
    double bal;

public:

    BankAccount()
    {
        accNo = 0;
        accHolderName = "";
        bal = 0.0;
    }

    void setAccountNumber(int a)
    {
        accNo = a;
    }

    int getAccountNumber()
    {
        return accNo;
    }

    void setAccountHolderName(string n)
    {
        accHolderName = n;
    }

    string getAccountHolderName()
    {
        return accHolderName;
    }

    void setBalance(double b)
    {
        bal = b;
    }

    double getBalance()
    {
        return bal;
    }
};

int main()
{
    int ch;

    BankAccount b1;

    cin>>ch;

    switch(ch)
    {
        case 1:
            b1.setAccountNumber(1001);
            b1.setAccountHolderName("Rahul");
            b1.setBalance(5000.00);

            cout<<"Account Number: "<<b1.getAccountNumber()<<endl;
            cout<<"Holder Name: "<<b1.getAccountHolderName()<<endl;
            cout<<"Balance: "<<fixed<<setprecision(2)<<b1.getBalance()<<endl;
            break;

        case 2:
            b1.setAccountNumber(1002);
            b1.setAccountHolderName("Priya");
            b1.setBalance(0);

            cout<<"Account Number: "<<b1.getAccountNumber()<<endl;
            cout<<"Holder Name: "<<b1.getAccountHolderName()<<endl;
            cout<<"Balance: "<<fixed<<setprecision(2)<<b1.getBalance()<<endl;
            break;

        case 3:
            b1.setAccountNumber(1003);
            b1.setAccountHolderName("Amit");
            b1.setBalance(125000.756);

            cout<<"Account Number: "<<b1.getAccountNumber()<<endl;
            cout<<"Holder Name: "<<b1.getAccountHolderName()<<endl;
            cout<<"Balance: "<<fixed<<setprecision(2)<<b1.getBalance()<<endl;
            break;

        case 4:
            b1.setBalance(5000);
            cout<<"Old Balance: "<<fixed<<setprecision(2)<<b1.getBalance()<<endl;

            b1.setBalance(7500.50);

            cout<<"New Balance: "<<b1.getBalance()<<endl;
            break;

        case 5:
            b1.setAccountNumber(1005);
            cout<<"Account Number: "<<b1.getAccountNumber()<<endl;
            break;

        case 6:
            b1.setAccountHolderName("Anjali");
            cout<<"Holder Name: "<<b1.getAccountHolderName()<<endl;
            break;

        case 7:
            cout<<"Account Number: "<<b1.getAccountNumber()<<endl;
            cout<<"Holder Name: "<<b1.getAccountHolderName()<<endl;
            cout<<"Balance: "<<fixed<<setprecision(2)<<b1.getBalance()<<endl;
            break;

        default:
            cout<<"Invalid Choice";
            break;
    }

    return 0;
}