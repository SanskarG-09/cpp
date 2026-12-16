#include<iostream>
using namespace std;

//pointer:- pointer is variable which stores an address of another
//variable.
//dereferencing operation
int main()
{
    int num1=10;
    int * ptr=&num1; //pointer ptr is holding an address 
    //of var num1.

    cout<<"address of num1="<<&num1<<endl; //in hex =>100
    cout<<"ptr="<<ptr<<endl; //in hex =>100
    printf("\n address of num1=%u", &num1); //100
    printf("\n ptr=%u\n", ptr); //100
    cout<<"value at pointer ptr="<<*ptr<<endl;



}

