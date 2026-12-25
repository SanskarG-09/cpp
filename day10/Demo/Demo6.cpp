#include<iostream>
using namespace std;
//Unary operator overloading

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
        friend Point operator++(Point & p1 , int);
};

//Overloading post increment operator as non member fucntion
Point operator++(Point & p1 , int)
{
    //   some other meaning
    //     p1++;
    //     p1.x++;
           p1.x++;
        // 11+1=> 12 
    //     p1.y++;
           p1.y++;
        // 22 + 1=> 23
           return p1;

}

int main()
{         // x, y 
    Point p1(11,22);
    cout<<"p1 before post increment=>"<<endl;
    p1.display();
    p1++; //post increment
    /*
        some other meaning
        p1++;
        p1.x++;
        p1.y++;
    */

    cout<<"p1 after post increment=>"<<endl;
    p1.display();
}