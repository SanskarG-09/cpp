#include<iostream>
using namespace std;
//Virtual function Internals
//Virtual table
//base class
class Person
{

    public:
        virtual void  display()
        {
            cout<<"In Person class Displaying info"<<endl;
        }

        
        virtual void  doWork()
        {
            cout<<"In Person class doing work"<<endl;
        }
        
        virtual void  doManagement()
        {
            cout<<"In Person class doing Management"<<endl;
        }
};

class Employee: public Person
{

    public:
        //overriding virtual function of base class Person
        void  display()
        {
            cout<<"In Employee class Displaying info"<<endl;
        }

        //overriding virtual function of base class Person
        virtual void  doWork()
        {
            cout<<"In Employee class doing work"<<endl;
        }
};


class Manager: public Employee
{

    public:
        //overriding virtual function of base class Person
        void  display()
        {
            cout<<"In Manager class Displaying info"<<endl;
        }

        //overriding virtual function of base class Person
        virtual void  doManagement()
        {
            cout<<"In Manager class doing Management"<<endl;
        }
};
int main()
{

    Person * ptr;
    Employee e1;
    ptr=&e1; 
    ptr->doManagement(); //Person class domanagement() will be called

    Manager m1;
    ptr= &m1;
    ptr->doWork();
}