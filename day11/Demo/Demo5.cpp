#include<iostream>
using namespace std;
//Inheritance
//protected access specifier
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
    Employee e1; //derived class obj
    e1.print();
    // cout<<e1.name<<endl; //not ok as name is protected data
    //member of parent class Person.
    //Note:- 1.In case of inheritance when we declare an object of 
    //derived class then 1st constructor of parent class(person class)
    //will be executed/called then at last child class(Employee)
    //constructor will be executed/called.
    //2. Destructor calling sequence is exactly opposit of constructor
    //calling sequence 1st destructor of derived class(Employee class)
    // will get called and at last destructor of parent class(Person class)
    //will get called.

    //Note:- In derived class object base data members will get stored in case 
    //inheritance.

}