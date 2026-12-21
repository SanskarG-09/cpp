#include<iostream>
using namespace std;
//constructor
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
            //constructor of class
            Person()
            {
                //body of constructor => logic to init the data members of class
                //with desired values
                name="Om";
                age=23;
                add="Pune";
                con="12345";
                cout<<"Inside the constructor of Person class"<<endl;
            }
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
    
    Person p1; //p1 is object of class Person
    
    p1.display(); //calling member function of class Person
}