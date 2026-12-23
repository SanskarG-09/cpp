#include<iostream>
using namespace std;
//Association
//Dependecy class
class Date
{
    int dd;
    int mm;
    int yy;
    public:
        Date()
        {
            dd=22;
            mm=12;
            yy=2000;
            cout<<"Inside the Dependecy class Date constructor"<<endl;
        }

        void display()
        {
            cout<<" date="<<dd<<"/"<<mm<<"/"<<yy<<endl;
        }
        ~Date()
        {
            cout<<"Inside the Dependecy class Date destructor"<<endl;
        }
};


//Dependent class
class Person
{
    private:
        string name;
        string add;
        Date dob; //associaction   //date of birth
        //1. dob is Date class obj
        //2. dob is data member of class Person
    public:
        Person()
        {
            name="Om";
            add="Pune";
            cout<<"Inside the Dependent class Person constructor"<<endl;
        }

        void print()
        {
            cout<<"Person name="<<name<<endl;
            cout<<"Person address ="<<add<<endl;
            cout<<"Birth ";
            dob.display();
        }
        ~Person()
        {
            cout<<"Inside the Dependent class Person destructor"<<endl;
        }
};


int main()
{
    Person p1; //p1 obj of dependent class Person
    //Note:-1. In case association when we create an object of depedent class 
    //then constructor of dependency class(Date class) will get called 1st and at last 
    //dependent class(Person class) destructor will be called 
    // 2. Destructor calling sequence in association is exactly opposit the of
    //constructor calling sequence that is destructor of dependent class(Person class) will becalled
    //1st and at last destrutor of dependency(Date class) class will be called.
    p1.print();
} 
