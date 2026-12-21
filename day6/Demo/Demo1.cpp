#include<iostream>
using namespace std;
//function overloading
void sum(int n1, int n2) //2 int agrs
{
    cout<<"sum(int n1, int n2) sum=> "<<n1+n2<<endl;
}
// Case1: Differ in number of input arguments.
void sum(int n1, int n2, int n3) //3 int args
{
     cout<<"sum(int n1, int n2, int n3) sum=> "<<n1+n2+n3<<endl;
}
//Case2: Differ in data type of input arguments
void sum(float n1,float n2) // 2 float agrs
{
     cout<<"sum(float n1,float n2) sum=> "<<n1+n2<<endl;
}

//Case3: Differ at least in the sequence of the input arguments.
void sum(int n1 , double n2)
{
    cout<<"sum(int n1 , double n2) sum=> "<<n1+n2<<endl;
}

void sum(double n1 , int n2)
{
    cout<<"sum(double n1 , int n2) sum=> "<<n1+n2<<endl;
}
int main()
{
    //sum(11.22,34); //1st agr double and 2nd arg ing
    // sum(10,20,30); //3 int args
    sum(45.34f, 87.21f); //2 float args
}