#include<iostream>
using namespace std;
//RTTI(Run Time Type Information)
int main()
{
    // int num1;
    // float num1;
    double num1;
    //     Q. Find the data type of var num1 during program is executing?

        // Ans:- Using RTTI we can know the data type of 
    //           var or object.
    const type_info & type = typeid(num1);//type is reference of const type_info obj
    string typeName= type.name(); //name():- member funcion of rtype_info class
                //return the data type
    cout<<"the data type of num1="<<typeName<<endl;//d
}