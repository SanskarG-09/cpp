#include<iostream>
using namespace std;
//Assignment operator overloading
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
        
        //over loading operator = as member function
        void operator=(const Point & p1)
        {
            
                // Some other meaning 
                // p2.x =p1.x;
                  this->x= p1.x; //1000
                                
                // p2.y= p1.y
                   this->y= p1.y ; //2000
        }

};

int main()
{
    Point p1(1000,2000); //obj 1
    Point p2;
    /*
        Some other meaning 
        p2.x =p1.x;
        p2.y= p2.y
    */
    p2=p1; //p2.operator=(p1);
    cout<<"obje p1=>"<<endl;
    p1.display();
    cout<<"obje p2=>"<<endl;
    p2.display();
}