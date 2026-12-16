#include<iostream>
using namespace std;

int main()
{
    string pass;
    char i;
    
    cout<<"Enter Password ="<<endl;
    cin>>pass;
   

    bool uppercase=0,lowercase = 0, digit =0;
    for(i = 0;i < pass.length();i++)
    {
        if(65<=pass[i] && pass[i]<=90)
        {
            uppercase = 1;
        }
        if(97<= pass[i] && pass[i]<=122)
        {
            lowercase = 1;
        }
         if(48 <=pass[i] && pass[i]<=57)
        {
            digit = 1;
        }
        
    }
        if(uppercase==0)
            cout<<"Missing Uppercase Character"<<endl;
        else if(lowercase==0)
            cout<<"Missing Lowercase Character"<<endl;
        else if(digit==0)
            cout<<"Missing Numeric digit"<<endl;
        else
            cout<<"Valid password!"<<endl;
        
        
        
    

}