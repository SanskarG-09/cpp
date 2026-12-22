#include<iostream>
using namespace std;
//destructor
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

            //inspector/ getter function
            string getName()
            {
                return name; //"Om" //returning the value of 
                //private data member out isde the class
            }
             //inspector/ getter function
            int getAge()
            {
                return age;
            }
             //inspector/ getter function
            string getAdd()
            {
                return add;
            }
             //inspector/ getter function
            string getCon()
            {
                return con;
            }
            
            //mutator or setter function
                   //        "Satish"
            void setName(string nm)
            {
                name=nm;//"Satish" // we are modifying the private 
                //data member of class 
            }
            //mutator or setter function
                   //        30
            void setAge(int ag)
            {
                age=ag;//30 // we are modifying the private 
                //data member of class 
            }
            //mutator or setter function
                   //        "Kolhapur"
            void setAdd(string ad)
            {
                add=ad;//"Kolhapur" // we are modifying the private 
                //data member of class 
            }
            //mutator or setter function
                   //        "Satish"
            void setCon(string cn)
            {
                con=cn;//"5273" // we are modifying the private 
                //data member of class 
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
            //destructor of class
            ~Person()
            {
                cout<<"Inside the body of destructor of Person class ...!"<<endl;
            }
};

void abc()
{
    Person p1; //obj of Person class
    p1.display();
}

//global function
int main()
{
    abc();
   
}