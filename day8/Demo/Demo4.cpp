#include<iostream>
using namespace std;
//dynamic memory allocation
//heap based object

//Point class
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
        //member function of class
        void accept()
        {
            cout<<"Enter the value for x=";
            cin>>x;
            cout<<"Enter the value for y=";
            cin>>y;
        }
         //member function of class
        void display()
        {
            cout<<"x="<<x<<endl;
            cout<<"y="<<y<<endl;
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

        ~Point()
        {
            cout<<"Inside the Point class Destructor"<<endl;
        }
};//end of Point class

int main()
{
    // Point p1;
    Point * ptr= new Point;
    //heap based object=>it is an object stored in
    //heap section is called as heap based object.
    ptr->display();
    delete ptr;

    // Point p1;
}