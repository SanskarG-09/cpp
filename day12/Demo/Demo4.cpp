#include<iostream>
using namespace std;
//Object slicing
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
        //member function
        void accept()
        {
            cout<<"Enter the name="<<endl;
            cin>>name;
            cout<<"Enter the age="<<endl;
            cin>>age;
            cout<<"Enter the add="<<endl;
            cin>>add;
            
        }

        void display()
        {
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
        int empid;
        string dept;
        double sal;
    public:
        Employee()
        {
            empid=101;
            dept= "PG-CPAC";
            sal=50000;
            cout<<"Inside the derived class Emplyee constructor"<<endl;
        }

        void read()
        {
            cout<<"Enter the empId=";
            cin>>empid;       
            
            cout<<"Enter the dept=";
            cin>>dept;       
            
            cout<<"Enter the sal=";
            cin>>sal;       
        }

        void print()
        {
            //How to access the data members of base class in derived class ?
            //ans:- 
            cout<<"name="<<name<<endl;//accessing the protected data members of parent class in derived class
            cout<<"age="<<age<<endl;//accessing the protected data members of parent class in derived class
            cout<<"add="<<add<<endl;//accessing the protected data members of parent class in derived class
           // in derived class Employee
            cout<<"EmpId=>"<<empid<<endl;
            cout<<"dept=>"<<dept<<endl;
            cout<<"sal=>"<<sal<<endl;
        }

    ~Employee()
    {
        
        cout<<"Inside the derived class Emplyee destructor"<<endl;
    }
};


int main()
{
    Employee e1; //obj of derived class
    // e1.read();
    // e1.print();
    // e1.accept();
    // e1.display();

    Person p1; //obj of base class
    p1 = e1; //object slicing
    //initialising the derived class obj in base class
    //obj
    p1.accept(); //ok
    p1.display(); //ok
    // p1.read(); //not ok as read() has got sliced out
    // p1.print(); //not ok as print() has got sliced out
}