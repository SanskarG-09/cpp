#include<iostream>
using namespace std;
//non virtual destructor
//Parent / base class
class Person
{
    protected: // protected members of class will be accessable
    //inside that class as well as within hierarchy but not accessible
    //out side the clss or out side the hierarchy.

        string name;
        int age;
        string add;
    public:
        Person()
        {
            name="Om";
            age=23;
            add="Pune";
            cout<<"Inside the Parent class Person class constructor"<<endl;
        }
        //overriding function
        //virtual function
        virtual void display()
        {   
            cout<<"==Base class display()=="<<endl;
            cout<<"Name=>"<<name<<endl;
            cout<<"Age=>"<<age<<endl;
            cout<<"Add=>"<<add<<endl;
        }
        ~Person()
        {
            cout<<"Inside the Parent class Person class Destructor"<<endl;
        }
};

//child / derived class
class Employee: public Person //establishing an inheritance
{
    private:
        //specific data member of derived class Employee
        int empId;
        string dept;
        double sal;
    public:
        Employee()
        {
            empId=101;
            dept= "PG-CPAC";
            sal=50000;
            cout<<"Inside the derived class Emplyee constructor"<<endl;
        }
        //overriding function
        void display()
        {
            cout<<"==Derived class display()=="<<endl;
            cout<<"empId="<<empId<<endl;
            cout<<"dept="<<dept<<endl;
            cout<<"sal="<<sal<<endl;

        }

    ~Employee()
    {
        
        cout<<"Inside the derived class Emplyee destructor"<<endl;
    }
};


int main()
{
    Person * ptr= new Employee();
    // ptr->display();

    delete ptr;
    //as base class destructor is not virtual destructor,
    //only base class destructor will get called and derived class
    //destructor will not called.
}