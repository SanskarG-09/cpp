//Q.2: Develop a C++ program to calculate interest for different types
//     of bank accounts using virtual functions.

#include<iostream>
using namespace std;

class Bankacc
{
    private :
        string acctype;
        int accno;
        string acchnm;
        
        
    protected :
        double bal;
        double IR;
        
    public :
    
        virtual double calculateIR()
        {
            IR = 0;
            return IR;
        }
        
        void acceptBa()
        {
            cin>>acctype>>accno>>acchnm>>bal;
        }
        
        void displayBa()
        {
            cout<<"Interest: "<<IR;
        }
};

class savingacc : public Bankacc
{
    void acceptSa()
    {
        Bankacc :: acceptBa();
    }
    
    double calculateIR() override
    {
        IR = bal * 0.04;
        return IR;
    }
    
};

class currentacc : public Bankacc
{
     void acceptCa()
    {
        Bankacc :: acceptBa();
    }
    
     double calculateIR() override
    {
        IR = bal * 0;
        return IR;
    }
};

class Fixeddepositacc : public Bankacc
{
    void acceptFda()
    {
        Bankacc :: acceptBa();
    }
    
     double calculateIR() 
    {
        IR = bal * 0.07;
        return IR;
    }
};

int main()
{
    
    int n;
    cin>>n;
    
    if(n==1||n==2)
    {
        savingacc s1;
        Bankacc * ptr = &s1;
        ptr->acceptBa();
        ptr->calculateIR();
        ptr->displayBa();
        
    }
    else if(n==3)
    {
        currentacc c1;
        Bankacc * ptr = &c1;
        ptr->acceptBa();
        ptr->calculateIR();
        ptr->displayBa();
    }
    else if(n==4||n==5)
    {
        Fixeddepositacc f1;
        Bankacc * ptr = &f1;
        ptr->acceptBa();
        ptr->calculateIR();
        ptr->displayBa();
    }
}