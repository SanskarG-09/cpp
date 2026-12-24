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

        // friend returnType functionName(parameters); 
        friend void display(Point p1); //declared the non member function display
        //as friend to the class Point 

};

//non member function
void display(Point p1)
{
    cout<<"x="<<p1.x<<endl; //accessing the private data memebers of class out side the class
    cout<<"y="<<p1.y<<endl; //accessing the private data memebers of class out side the class
}

int main()
{
    Point p1(10,20); 
    //Q. Write a non member function (global) called as display() and pass an obj of point class 
    //to it and print the private data members of Point class within it?


}