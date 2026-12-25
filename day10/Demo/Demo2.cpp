#include<iostream>
using namespace std;
//binary operator overloading

class Point
{

        int x; //data member
        int  y;  //data member
    public:
        Point()
        {
            x=10;
            y= 20;
        }
            //    10      20
        Point(int a , int b)
        {
            x=a;
            y=b;
        } 

        void display()
        {
            cout<<"x="<<x<<endl;
            cout<<"y="<<y<<endl;

        }
        //1. Operator overloading as member function
        Point operator+(Point & p2) //p2 is refrence
        {
            //this pointer is containing an address of obj p1
            // some other meaning
            // Point res1= p1 + p2;
               Point res1;
            //   res1.x= p1.x + p2.x;
                 res1.x= this->x + p2.x;
                        //40 + 25=>  65
            //   res1.y= p1.y + p2.y; 
                 res1.y=this->y + p2.y;
                       //20 + 15=> 35
                return res1;
        }

};


int main()
{
    // int num1=10, num2=20;

    // int res;
    // res = num1 + num2;
    //     //int + int => predefined data type
    // //    10   +  20 =>30

    // cout<<"res="<<res<<endl; //30
           //x  , y
    Point p1(40, 20); //obj of Point class
          // x ,  y
    Point p2(25,15); //obj of Point class

    Point res1= p1 + p2;
            // p1.operator+(p2); // here address of obh p1 will be 
    //passed to the operaor+() member function and reference of obj
    //p2 will be passed as an argument.
    //1. here we have operands of +
    //operator p1 and p2 of Point class data type which
    //user defined data type and + operator does not have
    //any idea what operation it needs to perform here.
            // Point + Point => user defined data type
    //2. To over come above the problem we should overload
    //an operator + 
    // operator overloading:-1. in operator over loading
    //we extend the meaning of an operator.
    //2. we try to explain some other meaning to the 
    //operator.
    /*
            some other meaning
            Point res1= p1 + p2;
              res1.x= p1.x + p2.x;
              res1.y= p1.y + p2.y;   

    
    */

    res1.display();
}