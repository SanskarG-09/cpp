#include<iostream>
using namespace std;
//overloading subscript operator as member function
class Array
{
    int arr[5]; //int array  of size 5
    public:
        Array()
        {
            arr[0]=10;
            arr[1]=20;
            arr[2]=30;
            arr[3]=40;
            arr[4]=50;
        }

    //overloading the operator[] as member function
    int operator[](int i)
    {
        //validate the index of array is valild as per array bound or not
        //  0  || 0  => 0
        //2< 0 || 2>=5
        if(i<0 || i>=5)
        {
            cout<<"Invalid index"<<endl;
            exit(0);
        }
        return arr[i];//arr[2]=> 30; //if valid index then retun the element.
    }

};


int main()
{
    Array a; //obj
    cout<<"element in Array at index 2=>"<<a[2];//a.operator[](2);
}