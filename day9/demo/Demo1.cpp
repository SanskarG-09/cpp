#include<iostream>
using namespace std;

//dynamic memory allocation
int  main()
{

    int * ptr=new int; // dynamic memory has got init with garbage value
    cout<<"value at ptr="<<*ptr<<endl; //garbage value
    *ptr=10;
    cout<<"value at ptr="<<*ptr<<endl; //10
 

}