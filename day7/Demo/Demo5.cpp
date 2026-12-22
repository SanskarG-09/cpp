#include<iostream>
using namespace std;


//static member functtion
class test
{
    private:
        static int count; //static data member
        int temp; //non static data member
    public:
        //constructor
        test()
        {
            temp=10; //init of non static data member
        }
        //non static member function
        void print()
        {
            cout<<"count=>"<<++count<<endl;
            cout<<"temp=>"<<++temp<<endl;
        }
        //static member function
        static void hi()
        {
            cout<<"Hi Students...!"<<endl;
        }
         //static member function
        static void display()
        {
            cout<<"count="<<count<<endl;
            // cout<<"tempt="<<temp<<endl; //not ok as temp is non static data member
            // print();//not ok as print is non static member function
            hi(); //ok
            // Note:-1. In static member function of class we can not access
            //the non static data members as well as cannot access the non 
            //static member function.
            //      2. But we can access the static data members as well as another
            //static member function of same class.
         }
};
int test::count=10; //define or init static data memeber globaly (out side the class)
int main()
{
    //Q. How to call the static member function of class?
    //Ans:- className::staticMemeberFunctionName();
            test::display(); //calling the static member function of class
   
    test t1; //obje of test class
    t1.display(); //ok to call the static member function
    //of class with obj of class.

}