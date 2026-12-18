#include<iostream>
using namespace std;
//1. Accessing an array elements using Pointer notation
int main()
{  
    int arr[5]={10, 20 , 30 ,40, 50};

     int * ptr= arr;

     printf("\n ptr= %u",ptr);//100
     printf("\n value at ptr= %u",*ptr);//10
     ptr++;
     //ptr=ptr+1*4=>104
     printf("\n ptr= %u",ptr);//104
     printf("\n value at ptr= %u",*ptr);//20
    
     ptr=ptr+2;
    //ptr=104 + 2*4 => 112 
     printf("\n ptr= %u",ptr);//112
     printf("\n value at ptr= %u",*ptr);//20

}