#include<iostream>
using namespace std;

int calculate(int a,int b,char op,int &res)
{
    switch(op)
    {
        case '+':
        res = a+b;
        break;

        case '-':
        res = a-b;
        break;

        case '*':
        res = a*b;
        break;

        case '/':
        if(b==0)
        {
            res = 0;
            return 0;
        }
        res = a/b;
        return 1;
        break;

        default:
        return -1;
        break;

    }
    return 1;

}

int main()
{
    int a,b,res;
    char op;

    cout<<"Enter the first num : ";
    cin>>a;

    cout<<"enter an operator(+,-,*,/):";
    cin>>op;

    cout<<"Enter the second num : ";
    cin>>b;

    int status = calculate(a,b,op,res);
    {
        if(status == 1)
        cout<<"result ="<<res<<endl;
        
        else if(status == 0)
        return 0;
        cout<<"division by zero"<<endl;

        if(status == -1)
        {
            cout<<"error: invalid operator"<<endl;
        }
    }


}