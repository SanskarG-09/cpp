#include<iostream>
using namespace std;
            // 10      20
int sumpro(int n1, int n2)
{
    int sum=n1+n2;
           // 10+20=> 30
    int pro= n1*n2;
    //      10 * 20=>200
    return sum, pro; //return 200
    //Note:- from the body of a function at a time we 
    //can not return multiple values, only 1 value
    //can be return at a time unless and untill we
    // we use pointer.
}


int main()
{
    
    int res= sumpro(10,20); 
    cout<<"res="<<res<<endl; //200
    
}