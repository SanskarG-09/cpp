#include<iostream>
#include"MyMath.h"
using namespace std;
//Steps to compile and runcthe program
//1. We need to create the object file of module or source file
//  g++ -c moduleName1.cpp moduleName2.cpp
//  g++ -c Test.cpp MyMath.cpp

//  output will be
//  Test.o MyMath.o
//  2. Link all the object files and libs
//   g++ ObjectFile1.o ObjectFile2.o
//  g++ Test.o MyMath.o
// output is a.exe or a.out

//3. To run the program
// .\a.exe


int main()
{
    int num1=10, num2=20;
    MyMath m1(num1, num2);
    int res= m1.add();
    cout<<"res of sum="<<res<<endl;
    res=m1.sub();
     cout<<"res of sub="<<res<<endl;
}