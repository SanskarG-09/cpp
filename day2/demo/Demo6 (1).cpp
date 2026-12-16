#include<iostream>
using namespace std;
          // 100      200       300      400
void sumpro(int * n1, int * n2, int * s,int * p)
{
   *s= *n1 + *n2;
   *p= *n1 * *n2;
}


int main()
{
    int num1=10, num2=20;
     //  30   200
    int sum, pro;
    sumpro(&num1, &num2 ,&sum, & pro); 
    cout<<"sum="<<sum<<endl;
    cout<<"pro="<<pro<<endl;

}