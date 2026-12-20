#include<iostream>
using namespace std;

//syntax:-
// namespace nameOfNamespace
// {
//     //body of name space
//     //elements of namespace

// }

namespace ns1
{
    //body of name space
   int num1=30; //element of namespace ns1
   int num2=50; //element of namespace ns1

   void hi()//element of namespace ns1
   {
        cout<<"Hi Students"<<endl;//element of namespace ns1
   }

}

namespace ns2
{
     //body of name space
     int num1=40; //element of namespace ns2
     int num2=60; //element of namespace ns2
     //nested namespace
     namespace nesns //element of namespace ns2
     {
        int num3= 70; //element of nested namespace nesns
     }
}
int num1=20; //global var
//int num1=30;//name collision to resolve 
//this write namespace to group or divide the program logically
int main()
{
    int num1=10; //local var
    // int num1=20; //name collision
    cout<<"num1="<<num1<<endl; //10
    //Q. how to access the element of namespace ?
    //Ans:- namespaceName::elementName;
    cout<<"namespace ns1 num1="<<ns1::num1<<endl;//30
    cout<<"namespace ns2 num1="<<ns2::num1<<endl;//40
    cout<<"namespace ns1 num2="<<ns1::num2<<endl;//50
    ns1::hi(); //accessing the element of namespace ns1

    //Q. Access the element of nested namespace ?
    //Ans:- outerNameSpace::nesns::elementName;
    cout<<"nested namespace nesns num1="<<ns2::nesns::num3<<endl; //accessing ele of nested namesapce
}