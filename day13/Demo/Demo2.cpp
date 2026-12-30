#include<iostream>
using namespace std;
//Interface
//1. requirement:- Develope the Calc which can  perform operatoions
//like (add(), sub(), mul(), div())

//2. specification
//interface
class iCalc
{
    public:
        virtual void add(int, int)=0; //pure virtual function
        virtual void sub(int, int)=0; //pure virtual function
        virtual void mul(int, int)=0; //pure virtual function
        virtual void div(int, int)=0; //pure virtual function     
};

//3. implementation
class calcImpl: public iCalc
{
    public:
       //overriding pure virtual function of interface iCalc
                        //  11       22
       virtual void add(int n1, int n2) 
       {
                     //    11+22  => 33
            cout<<"add="<<n1+n2<<endl; //33
       }

       //overriding pure virtual function of interface iCalc
                   //      40  ,    15    
       virtual void sub(int n1, int n2) 
       {              //  40 - 15 => 25
            cout<<"sub="<<n1-n2<<endl;
       }

       //overriding pure virtual function of interface iCalc
       virtual void mul(int n1, int n2) 
       {
            cout<<"mul="<<n1*n2<<endl;
       }

       //overriding pure virtual function of interface iCalc
       virtual void div(int n1, int n2) 
       {
            cout<<"div="<<n1/n2<<endl;
       }
};


int main()
{

    iCalc* ic; // pointer of interface 
    ic= new calcImpl;

    ic->add(11,22);
    ic->sub(40,15);
}