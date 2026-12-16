#include<iostream>
using namespace std;
//when we perform the pointer arithmetic of pointer 
//with constant value we can perform add , sub operation
//but mul , div , mod operations are not allowed
int main()
{
    int num1=10;
    int * ptr=&num1;
    //ptr*2; //not ok
    printf("\n ptr=%u", ptr); //100 => address of num1
    printf("\n ptr+1=%u", ptr+1); //ptr+1=> poinrter+n* scale factor
    //100+1*4=> 104
    printf("\n ptr-1=%u", ptr-1); //ptr-1=> poinrter-n* scale factor
    // 100 -1 *4 => 96



}