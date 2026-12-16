#include<iostream>
using namespace std;
//when we perform the pointer arithmetic of pointer 
//with another pointer we can perform only sub operation
//but add, mul , div , mod operations are not allowed
//to perform
int main()
{
    int num1=10;
    int num2=20;
    int * ptr1=&num1;
    int * ptr2=&num2;

    int res= ptr1-ptr2;//(ptr1-ptr2) / scale factor of ptr1
                      // (104 - 100)/ 4 
                      //  4/4 =>1
    cout<<"res="<<res<<endl;


}