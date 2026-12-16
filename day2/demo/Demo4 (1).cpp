#include<iostream>
using namespace std;

//pointer:- pointer is variable which stores an address of another
//manipulating the value of variable using pointer var

int main()
{
    int num1=10;
    int * ptr=&num1;

   cout<<"value at ptr="<<*ptr<<endl;//10
   * ptr = 20; //using pointer manipulatoion modification of var 
   //num1 value to 20
   cout<<"num1="<<num1<<endl; //20
}

