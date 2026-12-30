#include<iostream>
using namespace std;

//abstract class:-1. is such a class which containing at least 1
//pure virtual function.
    //2. We can  not declare an object of abstract class, but we
    //can declare the pointer var or reference var of abstract class
    //type.
//abstract base class
class Shape
{
    //virtual void calArea();// not a pure virtual function.
    //virtual void calArea(){}=0;// not a pure virtual function.
    //virtual void calArea()=0;{};// not a pure virtual function.
    public:

    virtual void calArea()=0; // pure virtual function.

    //non pure virtual member function
    void hi()
    {
        cout<<"Hi Students"<<endl;
    }

};
//derived class
class Circle: public Shape
{
    double rad;
    public:
        Circle()
        {
            rad=16.23;
        }

        //overriding the pure virtual function of abstrct base class
        void calArea()
        {
            //implementation to pure virtual function
            cout<<"area of Circle="<<3.142*rad*rad<<endl;
        }
};

//derived class
class Rectangle: public Shape
{   
    private:
        int len;
        int bre;
    public:
        Rectangle()
        {
            len= 16;
            bre=18;
        }
        //overriding the pure virtual function of abstrct base class
        void calArea()
        {
            cout<<"Area of rectangle="<<len*bre<<endl;
        }
};


int main()
{
    // Shape sh1; // not ok as Shape is an abstract class and we can 
    //not declare an obj of abstract class.
    Shape * shptr; //shptr is abstract base class pointer 

    Circle c1;  //derived clas  obj
  //  c1.calArea();
    shptr = &c1; //upcasting
    shptr->calArea(); //this function call will be resolved during 
    //run time and derived class Circle version of calArea() will be
    //called.
     Rectangle r1;
  //  r1.calArea();
    shptr = &r1; //upcasting
    shptr->calArea();//this function call will be resolved during 
    //run time and derived class Rectangle version of calArea() will be
    //called.

    //Note:- we should override the abstract base class's pure virtual
    //function inside it's derived class, other wise if not overriden
    //then derived class will also become abstract class and we can
    //not declare an object of abstract class.

}