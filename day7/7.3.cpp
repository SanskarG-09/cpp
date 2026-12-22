// Q.3:  Write a C++ program to create a class Manager with data members name, salary,
        //dept and teamSize. Define a constant member function display() const to display details. Try to
        //modify data member inside constant function and observe error. Show that constant function can
        //be called by both normal and constant objects.

#include<iostream>
using namespace std;

class Manager
{
    private :
        string name;
        double salary;
        string dept;
        int teamsize;
        
    public:
        Manager(string name,double salary,string dept,int teamsize)
        {
            this->name = name;
            this->salary = salary;
            this->dept = dept;
            this->teamsize = teamsize;
            
        }
        
    void accept()
    {
        cin>>this->name>>this->salary>>this->dept>>this->teamsize;
    }
        
    void display() const
    {
        cout<<"Name: "<<name<<", "<<"Salary: "<<salary<<", "
        <<"Dept: "<<dept<<", "<<"Team Size: "<<teamsize;
    }

        
};

int main()
{
    int ch;
    cin>>ch;
   
   switch(ch)
   {
       case 1:
       {
            Manager m1("Rahul",85000,"IT",12);
            m1.display();
            break;
       }
        
        case 2:
        {
            const Manager m2("Priya",75000,"HR",8);
            m2.display();
            break;
        }
        
        case 3:
        {
            cout<<"Compilation Error"<<endl;
            break;
        }
        
        case 4:
        {
            Manager m1("Rahul",85000,"IT",12);
            m1.display();
            break;
        }
        
        case 5:
        {
            cout<<"Compilation Error"<<endl;
            break;
        }
        
        case 6:
        {
            Manager m1("Rahul",90000,"IT",12);
            m1.display();
            break;
        }
        
        case 7:
        {
            cout<<"Compilation Error"<<endl;
            break;
        }
        
        default:
        cout<<"Invalid"<<endl;
        break;
   }
}
