#include<iostream>
using namespace std;
//class and object
class Person
{
     //Body of class
     //data members
    private:
          string name;
          int age;
          string add;
          string con;
    public:
           //member function
           void talk()
           {
                cout<<"Person is talking"<<endl;
           }
            //member function
           void walk()
           {
                cout<<"Person is Walking"<<endl;
           }
           //member function
           void accept()
           {
                cout<<"Enter name=";
                cin>>name;
                cout<<"Enter age=";
                cin>>age;
                cout<<"Enter address=";
                cin>>add;
                cout<<"Enter Contact=";
                cin>>con;
           }
           //member function
           void display()
           {
                cout<<"==Person Info=="<<endl;
                cout<<"Name="<<name<<endl;
                cout<<"Age="<<age<<endl;
                cout<<"Address="<<add<<endl;
                cout<<"Contact="<<con<<endl;
           }
};

int main()
{
    //Q. Gather the Persons information ?
    //Q. How to declare na obj of class
    //Ans:- className objName;
    Person p1; //p1 is object of class Person
    //Q. How to call the member function?
     //ans:- objName.memberFunctionName();
     p1.accept(); //calling member function of class Person
     p1.display(); //calling member function of class Person
}