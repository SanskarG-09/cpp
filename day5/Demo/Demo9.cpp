#include<iostream>  //#include<stdio.h>
using namespace std;
//Note:-Bring all members from the namespace into the current scope.

// void sum(int n1=0, int n2=0,int n3, int n4) //not ok
// void sum(int n1, int n2=0,int n3=0, int n4) //not ok
//default value should be provided from right to left
 //          10      20      0          0 
//            10      20     30         0
 void sum(int n1, int n2,int n3=0, int n4=0)
{
    cout<<"sum="<<n1+n2+n3+n4<<endl;
                //10+20+30+0 => 30   
                //10+20+30 => 60
}
int main()
{
    sum(10,20);
    sum(10,20,30);
    sum(10,20,30, 40);

}