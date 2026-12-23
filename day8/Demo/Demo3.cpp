#include<iostream>
using namespace std;
//dynamic memory allocation
int main()
{
    int * ptr = new int; //in heap section 4 byte dynamic memory will be
    //allocated in heap section and init with garbage value and 
    // and address of dynamic memory will be return

    cout<<"value at ptr="<<*ptr<<endl;

    *ptr=10;

    cout<<"value at ptr="<<*ptr<<endl;
    delete ptr; //dynamic memory will be deallocated

    ptr=NULL;

}