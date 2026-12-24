#include<iostream>
using namespace std;
//dynamic memory allocation for dynamic array or block  
int main()
{
    //int arr[5]; //stattic array 
    //Q. why to declare the dynamic array ?
    //Limitation of static array is, we can not resize(grow or shrink)
    //the size of stattic array  while program is running to do this
    //rather we should go for dynamic array.

    //syntax:-
    // dataType * pointerName= new dataType[sizeOfDynamicArray];
       int * ptr= new int[5];//5 * 4 => 20 byte of dynamic memory 
       //will be allocated in heap sectoion and dynamic block will be
       //innit with the garbage value at last base address(add of 1st
       //element of array) of dynamic array will be return.  

       for(int i=0; i<5 ;i++)
        cout<<" "<<ptr[i];
        //assigned the desired values in dynamic array or block
        ptr[0]=10;
        ptr[1]=20;
        ptr[2]=30;
        ptr[3]=40;
        ptr[4]=50;

        cout<<endl<<"==After Modification=="<<endl;
        for(int i=0; i<5 ;i++)
             cout<<" "<<ptr[i];
        delete [] ptr;//deallocating the dynamic 
       //memory allocated for dynamic array or block

}
