// Q.2: Problem Statement: Static Data Member and Static Member Function.
//Write a C++ program to create a class BankAccount with static
//data member totalAccounts and static member function showTotalAccounts().
//The static function should display total number of accounts created without using any object.
//Create 3 accounts and call static function using class name.

#include<iostream>
using namespace std;

class BankAccount
{
    private :
        int accNo;
        string accHolderName;
        double balance;
        static int totalacc;
        
    public :
        
        BankAccount()
        {
            accNo = 1001;
            accHolderName = "Rahul";
            balance = 5000;
        }
        
        BankAccount(int accNo,string accHolderName,double balance)
        {
            this->accNo = accNo;
            this->accHolderName = accHolderName;
            this->balance = balance;
            ++totalacc;
        }
        void static showtotalacc()
        {
            cout<<"Total Accounts: "<<++totalacc;
        }
        
        void accept()
        {
            cout<<""<<this->accNo<<" "<<this->accHolderName<<" "<<this->balance<<endl;
            cin>>this->accNo>>this->accHolderName>>this->balance;
        }
        
        void disp()
        {
            cout<<"Account Number: "<<accNo<<endl;
            cout<<"Account Holder: "<<accHolderName<<endl;
            cout<<"Balance: "<<balance<<endl;
            cout<<"Total Accounts: "<<totalacc;
            
        }
        
        void display()
        {
            cout<<"Total Accounts: "<<totalacc;
        }
    
};

int BankAccount :: totalacc = 0;

int main()
{
    int choice;
    cin>>choice;
    
    switch(choice)
    {
        case 1:
        {
            BankAccount b1;
            b1.display();
            break;
        }
        
        case 2:
        {
            BankAccount b1(1001,"Rahul",5000);
            b1.disp();
            break;
        }
        
        case 3:
        {
            BankAccount b1(1001,"Rahul",5000);
            BankAccount b2(1002,"Priya",6000);
            BankAccount b3(1003,"Amit",7000);
            b3.disp();
            break;
        }
        
        case 4:
        {
            BankAccount b1;
            b1.display();
            break;
        }
        
        case 5:
        {
            BankAccount b1(1001,"Rahul",5000);
            BankAccount b2(1002,"Priya",6000);
            BankAccount b3(1003,"Amit",7000);
            b3.disp();
            break;
        }
        
        case 6:
        cout<<"Compilation Error"<<endl;
        break;
        
        case 7:
        {   
            BankAccount b1(1001,"Rahul",5000);
            BankAccount b2(1002,"Priya",6000);
            BankAccount b3(1003,"Amit",7000);
            b1.disp();
            break;
        }
        
        
        default :
        cout<<"Invalid"<<endl;
        break;
    }
    
}
