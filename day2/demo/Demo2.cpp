#include<iostream>
using namespace std;
// Steps to write the function
//1. Declaration or forward declaration or proto type declaration
//(retyrnType functionName(parameters);)
int sum(int num1, int num2);
//2. Function defininition
// (retyrnType functionName(parameters){//body of fun=> logic})
int sum(int num1, int num2)
{
    //body of function => logic
    int res= num1+num2;
    return res;
}


int main()
{
    int num1=10, num2=20;
    //3. Function call
    // (functionName(actualArgument);)
    int res= sum(num1, num2);
    cout<<"sum of num1 and num2="<<res<<endl;

}