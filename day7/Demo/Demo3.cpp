#include<iostream>
using namespace std;
//this pointer:- implicit constant pointer.
class Point
{
    private:
        int x; //data member of point class
        int y; //data member of point class
    public:
        //constructor
        Point()
        {
            //Init data members of class POint
            x=10;
            y=20;
            cout<<"Inside the constructor of POint class"<<endl;
        }
        Point(int x , int y)
        {
            //this=> address of cuurent calling  obj
            //Init data members of class POint
            // data member of class = parameter of function
            this->x = x;
            this->y = y;
            cout<<"Inside the constructor of POint class"<<endl;
        }
        //member function of class
        void accept()
        {
            cout<<"Enter the value for x=";
            cin>>this->x;
            cout<<"Enter the value for y=";
            cin>>this->y;
        }
         //member function of class
        void display()
        {
            cout<<"x="<<this->x<<endl;
            cout<<"y="<<this->y<<endl;
        }
        //getter or Inspector function
        int getX()
        {
            return x;//10 //returning the
            // value of private data member of class Point
        }

        //getter or Inspector function
        int getY()
        {
            return y;//20 //returning the
            // value of private data member of class Point
        }

        //setter function or mutator function
        void setX(int a)
        {
            x= a;//100 // modifued the calue of private data member of class
        }

        //setter function or mutator function
        void setY(int a) //200
        {
            y= a;//200 // modifued the calue of private data member of class
        }

};//end of Point class

//global function
int main()
{
    Point p1(100, 200);//parameterized constructor will get called
    //and an address of current calling obj p1 will be passed to the
    //parameterized constructor of class implicitly in the form of this pointer
    Point p2(30,40);//parameterized constructor will get called
    //and an address of current calling obj p2 will be passed to the
    //parameterized constructor of class implicitly in the form of this pointer

    cout<<"p1 obj=>"<<endl;
    p1.display();//address of obj p1 will be passed to
    //the display function implicitly in the form of this pointer

    cout<<"p2 obj=>"<<endl;
    p2.display();//address of obj p2 will be passed to
    //the display function implicitly in the form of this pointer


}