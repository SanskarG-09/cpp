#include<iostream>
using namespace std;
//const object of class(read only object of class)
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
         //non constant member function of class
        void display()
         {
            //x++; //not ok as x is constatnt data member of class
            cout<<"x="<<this->x<<endl; //100
            y++; //200+1=> 201
            cout<<"y="<<this->y<<endl; //201
        }\
        //const member function of class
        void hello() const
        {
            cout<<"Hello Students...!"<<endl;
        }
        //const member function of class
        void print() const
        {
            // x++;
            cout<<"x="<<x<<endl;
            // y++; //ont ok
            //Note:- within constant member function of class all data member of class
            //will act like a constant data member.
            cout<<"y="<<y<<endl;
            // display(); //not ok
           
            hello(); //it is ok
             //It is not allowed to call the the non constant member function within
            //constant member function of class but we can call the another const
            //member function within constant member function.
            

        }
};//end of Point class

//global function
int main()
{
    const Point p1(100, 200); //p1 is constant object
    // p1.display(); //not ok

    p1.print();  //ok

    //Note:- we can not call the non const member function with
    //constant obj but we can call the constant member function
    //with constant obj.

}