//Q.1:Write a C++ program to create a class named Complex to perform
//  addition of two complex numbers using binary operator overloading.

#include<iostream>
using namespace std;

class Complex
{
    private :
    
        int real;
        int img;
    
    public :
    
        Complex()
        {
            real;
            img;
        }
        
        Complex(int a,int b)
        {
            real = a;
            img = b;
        }
    
        void accept()
        {
            cin>>real;
            cin>>img;
        }
        
        void display()
        {
            cout<<real<<"+"<<img<<"i"<<endl;
            
        }
        
        Complex operator+(Complex &b)
        {
            Complex res;
            res.real = this->real + b.real;
            res.img = this->img + b.img;
            
            return res;
        }
};

int main()
{
    int ch;
    cin>>ch;
    
    switch(ch)
    {
        case 1:
        {
            Complex c1;
            Complex real1;
            real1.accept();
            Complex real2;
            real2.accept();
            
            Complex res = real1 + real2;
            res.display();
            break;
        }
        
        case 2:
        {
            Complex c1;
            Complex real1;
            real1.accept();
            Complex real2;
            real2.accept();
            
            Complex res = real1 + real2;
          
            res.display();
            break;
            
        }
        
        case 3:
        {
            Complex c1;
            Complex real1;
            real1.accept();
            Complex real2;
            real2.accept();
            
            Complex res = real1 + real2;
            
            res.display();
            break;
            
        }
        
        case 4:
        {
            Complex c1;
            Complex real1;
            real1.accept();
            Complex real2;
            real2.accept();
            
            Complex res = real1 + real2;
    
            res.display();
            break;
            
        }
    }
}