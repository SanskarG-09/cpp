//Q.2: Write a C++ program to maintain a person's information using a user-defined structure named Person.

#include<iostream>
using namespace std;

struct person{

    private:

    char name[100];
    int age;
    char address[100];

    public:

    void display(){
        cout<<"\n=====Person Details=====\n"<<endl;
        cout<<"Name: "<<name<<endl;
        cout<<"Age: "<<age<<endl;
        cout<<"Address: "<<address<<endl;
        if(age <=0 )
        {
            cout<<"Invalid age; re-enter"<<endl;
        }
        else
        {
            cout<<"Displayed all details"<<endl;
        }
    }

    void accept(){
        cout<<"Enter Name: ";
        cin>>name;
        cout<<"Enter Age: ";
        cin>>age;
        cout<<"Enter Address: ";
        cin>>address;
    }
};

int main()
{
    struct person p1;

    p1.accept();
    p1.display();

}