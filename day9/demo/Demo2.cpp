#include<iostream>
using namespace std;
//dynamic memory allocation
int  main()
{
    //Initialize the dynamic memory with desired value ?

    int * ptr=new int(20); // dynamic memory has got init with desired value 20
    cout<<"value at ptr="<<*ptr<<endl;//20 //garbage value
    *ptr=10;
    cout<<"value at ptr="<<*ptr<<endl; //10
}