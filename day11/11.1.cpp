//Q.1: Write a C++ program to create a class named BankAccount to accept and 
//     display bank account details using stream insertion and extraction operator overloading.

#include<iostream>
using namespace std;

class Bankacc
{
    private :
    
        int accno;
        string accholdernm;
        double bal;
        
    public :
    
        // Bankacc()
        // {
        //     accno;
        //     accholdernm;
        //     bal;
        // }
    
        // Bankacc(int acccno,string accholdernm,double bal)
        // {
        //     this->accno = accno;
        //     this->accholdernm = accholdernm;
        //     this->bal = bal;
        // }
        

        friend istream& operator>>(istream &is,Bankacc &b1);
        friend ostream& operator<<(ostream &os,Bankacc &b1);
};

 istream & operator>>(istream &is,Bankacc & b1)
 {
    is>>b1.accno>>b1.accholdernm>>b1.bal;
    return is;
 }
 
 ostream& operator<<(ostream &os,Bankacc &b1)
 {
                os<<"Account Number:"<<b1.accno<<endl;
                os<<"Account Holder:"<<b1.accholdernm<<endl;
                
                if(b1.bal < 0)
                {
                    cout<<"Invalid balance! Re-enter balance"<<endl;
                }
                else
                {
                    os<<"Balance:"<<b1.bal<<endl;
                    cout<<"Accepted"<<endl;
                }
                
                return os;
 }
int main()
{
    int n;
    cin>>n;
        
            Bankacc b1;
            cin>>b1;
            cout<<b1;
        
    
}