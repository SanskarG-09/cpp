#include<iostream>
using namespace std;
//const data member
class Point
{
    private:
        const int x; //const data member of point class
        int y; //non const data member of point class
    public:
        //constructor
        Point():x(10)//signature of constructor(constructor member initializers list)
        {
            //Init data members of class POint
            //x=10; //not ok as constant data member of class
            //should be init in signature of constructor(constructor member
            // initializers list) and 
            //not within body of constructor.
            y=20;
            cout<<"Inside the constructor of POint class"<<endl;
        }
         //     100      200
        Point(int x , int y): x(x) //signature of constructor(constructor member initializers list)
        {
            //this=> address of cuurent calling  obj
            //Init data members of class POint
            // data member of class = parameter of function
            // this->x = x;
            this->y = y; //200
            cout<<"Inside the constructor of POint class"<<endl;
        }
         //member function of class
        void display()
         {
            //x++; //not ok as x is constatnt data member of class
            cout<<"x="<<this->x<<endl; //100
            y++; //200+1=> 201
            cout<<"y="<<this->y<<endl; //201
        }
};//end of Point class

//global function
int main()
{
    Point p1(100, 200);
    p1.display();
}