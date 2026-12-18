#include<iostream>
using namespace std;


// passing array to the function
//Note:- when we pass the array to the function it will be pass by 
//address always.
//1
//pass by address
void print(int * ptr) //ptr is pointer
{
    for(int i=0; i<5 ;  i++)
        cout<<" "<<ptr[i]; //ptr[0] => 10
                           ////ptr[1] => 20
                           //.
                           //.
                           //ptr[4]=> 50
}

//2 
//pass by address
void display(int arr[])//
{
     for(int i=0; i<5 ;  i++)
        cout<<" "<<arr[i];
    cout<<"in display() size of arr="<<sizeof(arr)<<endl; //4 or 8 byte => arr is pointer
}                                                      //20 byte => arr is array
int main()
{
  
              //0   1    2    3   4      
    int arr[5]={10, 20 , 30 ,40, 50};
     //        100 104  108  112 116
      print(arr);////pass by address//here the base address of array
     //will be passed to the print function
    cout<<"in main() size of arr="<<sizeof(arr)<<endl; //20 byte
    display(arr);////pass by address
}