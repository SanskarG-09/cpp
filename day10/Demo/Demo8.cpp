#include<iostream>
using namespace std;

//Relational operator overloading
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
        bool operator==(Point & p2)
        {     //       0
             //    1000==11
            if(this->x== p2.x && this->y==p2.y)
            {
                return true;
            }       
            return false;
        }
};

int main()
{
    Point p1(1000,2000); //obj 1
    Point p2(11, 22);
    bool res= p1==p2; //p1.operator==(p2)
    if(res) //false
    {
        cout<<"obj p1 is same as obj p2"<<endl;
    }
    else
    {
         cout<<"obj p1 is not same as obj p2"<<endl;
    }
}