//Q.2:Write a C++ program to create a class named BankAccount to increase the 
// account balance by a fixed bonus amount using unary operator overloading.

#include<iostream>
using namespace std;

class Bankacc
{
    private :
        
        int accno;
        string accholdername;
        double bal;
        double bonus;
        
    public :
    
        Bankacc(double bal,double bonus)
        {
            this->bal = bal;
            this->bonus = bonus;
        }
        
        Bankacc operator++()
        {
            this->bal += bonus;
            return *this;
        }
        
        void display()
        {
            cout<<bal<<endl;
        }
};

int main()
{
    int ch;
    cin>>ch;
    double bal,bonus;
    cin>>bal>>bonus;
    
    switch(ch)
    {
        case 1:
        case 2:
        case 3:
        case 4:
        {
            Bankacc b1(bal,bonus);
            ++b1;
            b1.display();
            break;
        }
        
    }
}