#include<iostream>
using namespace std;
//class Point is user defined data type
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
         friend Point operator-(Point&, Point&); 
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

//2. Operator over loading as non member function
Point operator-(Point & p1 , Point & p2)
{
    //  Point res1= p1 - p2;
        Point res1;
    //      Some other meaning
    //        res1.x =p1.x - p2.x;
              res1.x =p1.x - p2.x;
                     //40 - 25; =>15
    //        res1.y =p1.y - p2.y;
                    //20 -  15 => 5 
              res1.y= p1.y - p2.y;
              return res1;
}
int main()
{    //       x  , y
     Point p1(40, 20); //obj of Point class
          // x ,  y
    Point p2(25,15); //obj of Point class

    Point res1= p1 - p2;//res1=operator-(p1, p2);
    //1. operator - does not have
    //any idea what operation it need to perform here as 
    //p1 and p2 are obj of user defined class Point
    // 2. We must extend the meaning of op -( operator overloading)
    /*
        Point res1= p1 - p2;
         Some other meaning
           res1.x =p1.x - p2.x;
           res1.y =p1.y - p2.y;
    
    */
    res1.display();
}