#include<iostream>
using namespace std;
//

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
       
        //overloading pre-increment operator as member function
        Point operator++()
        {
            //  some other meaning
            //     ++p1;
            //     ++p1.x;
                   ++this->x;
                       //11 +1 => 12
                   //     ++p1.y;
                   ++this->y;
                     //22+1=> 23
                   return *this; //returning  obj p1
        }
};

int main()
{         // x, y 
    Point p1(11,22);
    cout<<"p1 before increment=>"<<endl;
    p1.display();
    ++p1; 
    //p1.operator++(); //this pointer of p1 will be passed to 
    //operaotr++().
    //1. preIncrement operator's operand is p1
    //and p1 is an obj of user defined type Point class
    //and here operator pre increment does not have any idea 
    //which operation it need to perform
    //2. solution to this is overload the preincrement operator
    // or explain some other meaning to operator ++ 
    /*
        some other meaning
        ++p1;
        ++p1.x;
        ++p1.y;
    */
    cout<<"p1 after increment=>"<<endl;
    p1.display();
}