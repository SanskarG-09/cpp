#include<iostream>
using namespace std;

int main()
{
    int num1;
    cout<<"Enter the valid int value of num1=";
                         //10 => valid input => 1 =>!(1)=> 0
    while(!(cin>>num1)) //"abc"=> invalid input => 0 => !(0)=>1 
    {
        cout<<"Invalid input, please re-enter valid int input=>"<<endl;
        cin.clear(); // remove the error flag

        cin.ignore(2147483647 , '\n'); //it will reset / clear the value stored in buffer till it get delimiter '\n'
    }
    cout<<"valid value num1="<<num1<<endl;
}