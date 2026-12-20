#include<iostream>
using namespace std;

inline void sum(int num1,int num2)
{
    cout<<"Sumofnum1andnum2="<<num1+num2;
}
int main()
{
    int  num1=10 ,  num2=20;
    cout<<"-------Firstcall tosumfunction--------";
    sum(num1, num2);
}