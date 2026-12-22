// Q.1: Write a C++ program to create a class Employee with data members name, salary, empId, dept.
//      The parameter names of the parameterized constructor are same as data members. Use this
//      pointer to resolve the name conflict between data members and parameters, and to distinguish
//      the calling object. Display the employee details.

#include<iostream>
#include<iomanip>
using namespace std;

class Employee
{
    private :
        
        string name;
        double salary;
        int emp_id;
        string dept;
        
    public :
    
        Employee()
        {
            name = "Rahul";
            salary = 55000;
            emp_id = 101;
            dept = "IT";
        }
    
        Employee(string name,double salary,int emp_id,string dept)
        {
            this->name = name;
            this->salary = salary;
            this->emp_id = emp_id;
            this->dept = dept;
        }
        
    void accept()
    {
        cout<<"Name :"<<endl;
        cin>>this->name;
        
        cout<<"Salary :"<<endl;
        cin>>this->salary;
        
        cout<<"Emp_id :"<<endl;
        cin>>this->emp_id;
        
        cout<<"Dept :"<<endl;
        cin>>this->dept;
    }
    
    void display(int precision = 2)
    {
        cout<<"Name :"<<this->name<<","<<"Salary :"<<fixed<<setprecision(precision)
        <<this->salary<<","<<"Emp ID :"<<this->emp_id<<","<<"Dept :"<<this->dept<<endl;
    }
    
    
        
};

int main()
{
   
   
    
    int choice;
    cin>>choice;
    
    switch(choice)
    {
        case 1:
        {
            Employee e1;
            e1.display();
            break;
        }
        
        case 2:
        {
            Employee e2("Priya",45000,102,"HR");
            e2.display();
            break;
        }
        
        case 3:
        {
            Employee e1;
            e1.display();
            break;
        }
        
        case 4:
        {
            Employee e1;
            e1.display(2);
            Employee e2("Priya",45000.00,102,"HR");
            e2.display(0);
            break;
    
        }
        
        case 5:
        {
            Employee e2("Amit",62500.55,103,"Finance");
            e2.display();
            break;
        }
        
        case 6:
        {
            Employee e1(",",55000,101,"IT");
            e1.display();
            break;
        }
        
        case 7:
        {
            Employee e2("Amit",62500.55,103,"Finance");
            e2.display();
            break;
        }
        
        default:
        {
            cout<<"Invalid"<<endl;
            return -1;
        }
    }
}