#include<iostream>
using namespace std;

void canPersonVote(bool cv)//false //true
{
    if(cv) //false //true
    {
        cout<<"Person can Vote"<<endl;
    }
    else
    {
         cout<<"Person can not Vote"<<endl;
    }
}

int main()
{

    // bool num1=true; 
    // bool num2=false; 

    int age=18;
    bool canVote;
       //18>=18 => true
       //12>=18 => false
    if(age>=18)
    {
        canVote=true; //true=> 1
    }
    else
    {
        canVote=false; //false=> 0
    }
    cout<<"cavnVote="<<canVote<<endl; //1
    canPersonVote(canVote);
    cout<<"sizeof bool var "<<sizeof(bool)<<endl; //1 byte
}