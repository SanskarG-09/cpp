#include"MyMath.h"
//Definition

MyMath::MyMath() //Definition
{
    num1=10;
    num2=20;
}

MyMath::MyMath(int n1, int n2) //Definition
{
    num1=n1;
    num2=n2;
}

int MyMath::add()//Definition
{
    return num1+num2;
           //10 + 20 => 30
}

int MyMath::sub()//Definition
{
    return num1-num2;
       //  10 - 20 => -10
}