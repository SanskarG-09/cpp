#include<iostream>
using namespace std;

inline void calculateSI(float p,float r,float t)
{
    cout<<"Simple Interest ="<<p*r*t/100<<endl;
}

int main()
{
    float p;
    float r;
    float t;
    
    cout<<"Enter principal amount :"<<endl;
    cin>>p;
    
    cout<<"Enter rate :"<<endl;
    cin>>r;
    
    cout<<"Enter time :"<<endl;
    cin>>t;
    
    calculateSI(p , r ,t);
    
}