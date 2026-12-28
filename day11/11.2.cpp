//Q.2: Write a C++ program to create a base class named Person and a derived
//     class named Student to demonstrate single inheritance.

#include<iostream>
using namespace std;

class Person
{
    protected :
    
        string name = "";
        int age = 0;
        
    public :
    
    void accept()
    {
        cin>>name;
        cin>>age;
    }
    
    void display()
    {
        cout<<"Name:"<<name<<endl;
        cout<<"Age:"<<age<<endl;
    }
};

class Std: public Person
{ 
    private :
    
        int std_id = 0;
        string course = "";
        double ms = 0.0;
        
    public :
    
    void read()
    {
        cin>>std_id;
        cin>>course;
        cin>>ms;
    }
    
    void print()
    {
        Person :: display();
        // cout<<"Name:"<<name<<endl;
        // cout<<"Age:"<<age<<endl;
        
        cout<<"Student ID:"<<std_id<<endl;
        cout<<"Course:"<<course<<endl;
        cout<<"Marks:"<<ms<<endl;
    }
};

int main()
{
    int n;
    cin>>n;
    
    Std s1;
    s1.accept();
    s1.read();
    s1.print();
}