#include<iostream>
using namespace std;
//friend function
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
            y=20;
        } 

       //syntax:- friend returnType functionName(parameter);
       friend void display(Point); //declared the non member function
        //as friend to the class Point.
};

//non member function
void display(Point p1)
{
    // cout<<"x="<<x; //not ok
    // cout<<"y="<<y; //not ok
    

    cout<<"x="<<p1.x<<endl; //accessing the private data memebers of class out side the class
    cout<<"y="<<p1.y<<endl; //accessing the private data memebers of class out side the class

    //Note:-1. when we declare the friend function 
    //to any class, we should pass an object of the class to
    //friend function and access the private or protected data
    //members with object within friend function
     //   2. Friend function we can not access the private or protected
     //data member of class directly without an object of class in
     //friend function.
}

int main()
{
    Point p1(10,20); 
    //Q. Write a non member function (global) called as display() and pass an obj of point class 
    //to it and print the private data members of Point class within it?
    display(p1);

}