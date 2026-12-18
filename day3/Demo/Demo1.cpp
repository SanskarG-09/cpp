#include<iostream>
using namespace std;
//1. Accessing an array elements using array notation
int main()
{
    //Syntax:-
    //dataType arrayName[sizeOfArray]= {init value of ele};    
    int arr[5]={10, 20 , 30 ,40, 50};
    for(int i=0; i<5;i++) 
        cout<<" "<<arr[i];

}