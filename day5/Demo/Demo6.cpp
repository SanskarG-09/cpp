#include<iostream>
using namespace std;


int num1=20; //global var
int main()
{
    int num1=10; //local var
    cout<<"local num1="<<num1<<endl; //local var num1 =10
    //Q. How to acces the element of global namespace ?
    //Ans:- ::elementName; 
    cout<<"global num1="<<::num1<<endl; //accessted the global element num1
}
