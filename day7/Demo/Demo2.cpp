#include<iostream>
using namespace std;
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

};//end of Point class

//global function
int main()
{
    Point p1; //p1 is obj of Point class
    // p1.x;//
    cout<<"p1 x="<<p1.getX()<<endl;//10//accessing the value of 
    //private data memebr
    //of class out side the class
    //    p1.y;//
    cout<<"p1 y="<<p1.getY()<<endl;//10//accessing the value of 
    //private data memebr
    //of class out side the class
    cout<<"==After modification state of obj p1=="<<endl;
    // p1.x=100; //Not ok as x is private data memberof Point  class
    p1.setX(100);
    //p1.y=200; //Not ok as y is private data memberof Point  class
    p1.setY(200);

    cout<<"p1 x="<<p1.getX()<<endl;//10//accessing the value of 
    cout<<"p1 y="<<p1.getY()<<endl;//10//accessing the value of 
}