#include<iostream>
using namespace std;
//1. Accessing an array elements using Pointer notation
int main()
{   
    int arr[5]={10, 20 , 30 ,40, 50};
    
    cout<<" 1st ele of array= "<<*(arr+0)<<endl;//10 //  *(arr+0*4)=>10  //*(100+0) => 100
    cout<<" 2nd ele of array= "<<*(arr+1)<<endl;//20 //  *(arr+1)=>20  //*(100+4)=> *104 => 20   
    cout<<" 3rd ele of array= "<<*(arr+2)<<endl;//30  //  *(arr+2)=>30  //*(100+8)=> *108 => 30 
    cout<<" 4th ele of array= "<<*(arr+3)<<endl;//40  //  *(arr+3)=>40  //*(100+12)=> *112 => 40 
    cout<<" 5th ele of array= "<<*(arr+4)<<endl;//50  //  *(arr+4)=>50  //*(100+16)=> *116 =>50 
    
   
}