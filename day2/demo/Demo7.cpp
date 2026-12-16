#include<iostream>
using namespace std;

int main()
{
    int num1=10;
    int * ptr=&num1; //pointer holding an address
    //of var num1

    //double pointer 
    //dataType ** pointerName= &pointer;
       int  ** dptr=&ptr; // double pointer 
       //holding an address of pointer ptr
    printf("\n dptr=%u",dptr); //address of pointer ptr
    printf("\n value at dptr=%u", *dptr);//address of num1
    printf("\n value at  value at  dptr=%u", **dptr);//10//address of num1
  
}