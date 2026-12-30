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

            cout<<"==Employee Info=="<<endl;
            cout<<"empId="<<empId<<endl;
            cout<<"dept="<<dept<<endl;
            cout<<"sal="<<sal<<endl;

        }

    ~Employee()
    {
        
        cout<<"Inside the derived class Emplyee destructor"<<endl;
    }
};


class Student: public Person
{
    private:
        int rollNo;
        char sec;
        double per;
    public:
        Student()
        {
            rollNo=1000;
            sec='A';
            per=97.45;
        }

        //overriding the base class virtual function
        void display()
        {
            cout<<"==Students Info=="<<endl;
            cout<<"rollNo="<<rollNo<<endl;
            cout<<"rollNo="<<sec<<endl;
            cout<<"rollNo="<<per<<endl;
        }
   
};

int main()
{
    Person * ptr[3]; //array of base class pointer
    ptr[0]=new Employee; //in base class array of pointer 
    //1st element contains an address of derived class Employee obj
    ptr[1]=new Student;//in base class array of pointer 
    //2nd element contains an address of derived class Student obj
    ptr[2]=new Employee;
    //in base class array of pointer 
    //3rd element contains an address of derived class Employee obj
    //Q. Count the number students and Employee 
    //records strored in array of base class pointer.

    // for(int i=0; i<3; i++)
    // {
    //     (*ptr[i]).display();
    // }
    int countEmp=0;
    int countStd=0;
    for(int i=0; i<3; i++)
    {
        if(typeid((*ptr[i])) == typeid(Employee))
        {
            countEmp++;
        }
        else if(typeid((*ptr[i])) == typeid(Student))
        {
            countStd++;
        }
    }

    cout<<"count Of students="<<countStd<<endl;
    cout<<"count Of employrr="<<countEmp<<endl;
    

}