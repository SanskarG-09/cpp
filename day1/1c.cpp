//Q.1c:Write a C++ program to simulate a simple ATM withdrawal operation.
#include<iostream>
using namespace std;

int main()
{
    int balance;
    int withdrawal;
    int updated_balance;

    cout<<"Enter the Account balance :"<<endl;
    cin>>balance;

    cout<<"Enter the Withdrawal Amount :"<<endl;
    cin>>withdrawal;

    if(balance<0)
    cout<<"Invalid balance! "<<endl;

    else if(withdrawal<=0)
    cout<<"Invalid withdrawal! Plz enter valid withdrawal amount"<<endl;

    else if(withdrawal > balance)
    cout<<"Invalid Withdrawal!"<<endl;

    else if(withdrawal % 100 != 0)
    cout<<"Withdrawal amount is not  multiple of 100!"<<endl;

    else
    {
        updated_balance = balance - withdrawal;

        cout<<"Withdrawal Successful !"<<endl;
        cout<<"Updated_balance Amount :"<<updated_balance;
    }


}
