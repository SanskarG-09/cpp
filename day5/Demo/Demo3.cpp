#include<iostream>
using namespace std;

int main()
{

    int num1=10;
    // Q. give nick name or some other name to var num1 as refNum1 ?
    //syntax:- dataType & refVarName= varName; 
    int & refNum1 = num1; // refNum1 is nick name(some other)
    //name given to var num1
    cout<<"num1="<<num1<<endl; //10
    cout<<"refNum1="<<refNum1<<endl; //10

    refNum1=20; //modified the variable value using reference var refNum1

    cout<<"num1="<<num1<<endl; //20
}