#include<iostream>
using namespace std;
// types of constructor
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
            //Parameterless constructor of class
            Person()
            {
                //body of constructor => logic to init the data members of class
                //with desired values
                name="Om";
                age=23;
                add="Pune";
                con="12345";
                cout<<"Inside the Parameterless constructor of Person class"<<endl;
            }
            //parameterized constructor
            Person(string nm, int ag, string ad, string c)
            {
                name=nm;
                age=ag;
                add=ad;
                con=c;
                cout<<"Inside the parameterized constructor of Person class"<<endl;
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
    
    Person p1; //to init the obj p1 of Person class parameter less constructor
    //will called
    Person p2("Ramesh", 25, "Mumbai", "678910");//to init the obj p2 of Person class parameterized constructor
    //will called
   // p1.display(); //calling member function of class Person

    p1.display();
    p2.display();

}