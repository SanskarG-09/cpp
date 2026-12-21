#include<iostream>
#include<string>
using namespace std;

class Employee
{
    string name, dept, contactDetails;
    int employeeId;
    double salary;

public:

    Employee()
    {
        name = "OM";
        employeeId = 100;
        dept = "PG-CPAC";
        salary = 50000;
        contactDetails = "12345";
    }

    Employee(string n, int id, string d, double s, string c)
    {
        name = n;
        employeeId = id;
        dept = d;
        salary = s;
        contactDetails = c;
    }

    void accept()
    {
        cin>>name;
        cin>>employeeId;
        cin>>dept;
        cin>>salary;
        cin>>contactDetails;
    }

    void display()
    {
        cout<<"Name: "<<name<<endl;
        cout<<"Employee ID: "<<employeeId<<endl;
        cout<<"Dept: "<<dept<<endl;
        cout<<"Salary: "<<salary<<endl;
        cout<<"Contact: "<<contactDetails<<endl;
    }

    void setName(string n)
    {
        name = n;
    }

    string getName()
    {
        return name;
    }

    void setEmployeeId(int id)
    {
        employeeId = id;
    }

    int getEmployeeId()
    {
        return employeeId;
    }

    void setDept(string d)
    {
        dept = d;
    }

    string getDept()
    {
        return dept;
    }

    void setSalary(double s)
    {
        salary = s;
    }

    double getSalary()
    {
        return salary;
    }

    void setContactDetails(string c)
    {
        contactDetails = c;
    }

    string getContactDetails()
    {
        return contactDetails;
    }
};

int main()
{
    int ch;
    Employee e1;
    Employee e2;

    cin>>ch;

    switch(ch)
    {
        case 1:
            e1.display();
            break;

        case 2:
        {
            string n,d,c;
            int id;
            double s;

            cin>>n>>id>>d>>s>>c;

            Employee e(n,id,d,s,c);
            e.display();
            break;
        }

        case 3:
        {
            string n,d,c;
            int id;
            double s;

            cin>>n>>id>>d>>s>>c;

            e1.setName(n);
            e1.setEmployeeId(id);
            e1.setDept(d);
            e1.setSalary(s);
            e1.setContactDetails(c);

            cout<<"Name: "<<e1.getName()<<endl;
            cout<<"Employee ID: "<<e1.getEmployeeId()<<endl;
            cout<<"Dept: "<<e1.getDept()<<endl;
            cout<<"Salary: "<<e1.getSalary()<<endl;
            cout<<"Contact: "<<e1.getContactDetails()<<endl;
            break;
        }

        case 4:
            e1.accept();
            e1.display();
            break;

        case 5:
        {
            double oldSalary, newSalary;
        
            cin>>oldSalary;
            cin>>newSalary;
        
            e2.setSalary(oldSalary);
        
            cout<<"Old Salary: "<<e2.getSalary()<<endl;
        
            e2.setSalary(newSalary);
        
            cout<<"Updated Salary: "<<e2.getSalary()<<endl;
        
            break;
        }

        default:
        cout<<"Invalid Choice";
        break;
    }

    return 0;
}