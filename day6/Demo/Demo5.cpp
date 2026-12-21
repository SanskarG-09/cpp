#include<iostream>
using namespace std;
//getter(inspector) and setter(mutator)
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
};

int main()
{
    
    Person p1; //to init the obj p1 of Person class parameter less constructor
    //Q. print the value of data memeber name , age, add, con?
    // p1.name;//not ok as name of private data memeber
    cout<<"Name="<<p1.getName()<<endl; //Om //access the value of private data 
    //member of class outside the class.
    // p1.age; //not ok as name of private data memeber
    cout<<"Age="<<p1.getAge()<<endl;
    // p1.add;//not ok as name of private data memeber
     cout<<"Add="<<p1.getAdd()<<endl;
   
    // p1.con;//not ok as name of private data memeber
     cout<<"Con="<<p1.getCon()<<endl;
   
    //Note:= trying to access the value of private data 
    //member of class outside the class.

    //Q. Modify the value private data members of class
    //out isde the class?
    // p1.name="Satish";
    p1.setName("Satish");
    //p1.age=30;
    p1.setAge(30);
    // p1.add="Kolhapur";
    p1.setAdd("Kolhapur");
    // p1.con="5273";
    p1.setCon("5273");

    cout<<"===After Modification==="<<endl;
      cout<<"Name="<<p1.getName()<<endl; //Om //access the value of private data 
    //member of class outside the class.
    // p1.age; //not ok as name of private data memeber
    cout<<"Age="<<p1.getAge()<<endl;
    // p1.add;//not ok as name of private data memeber
     cout<<"Add="<<p1.getAdd()<<endl;
   
    // p1.con;//not ok as name of private data memeber
     cout<<"Con="<<p1.getCon()<<endl;
   

}