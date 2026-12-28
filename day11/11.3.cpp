//Q.3: Write a C++ program to create a base class named Employee and two derived 
// classes named Developer and Manager to demonstrate hierarchical inheritance.

#include<iostream>
using namespace std;

class Emp
{
    protected :
    
        int emp_id;
        string emp_nm;
        double sal;
        
    public:
    
        void acceptEmp()
        {
            cin>>emp_nm;
        }
        
        void displayEmp()
        {
            cout<<"Name:"<<emp_nm<<endl;
        }
};

class Devloper: public Emp
{
    private :
    
        string pl;
        int pc;
        
    public :
    
        void acceptEmp()
        {
            Emp:: acceptEmp();
            cin>>pl;
            cin>>pc;
        }
        
        void displayEmp()
        {
           
            Emp:: displayEmp();
            cout<<"Programming Language:"<<pl<<endl;
            cout<<"Projects Completed:"<<pc<<endl;
            
        }
};

class Manager: public Emp
{
    private :
    
        int tsz;
        string dept;
        
    public :
    
        void acceptEmp()
        {
            Emp :: acceptEmp();
            cin>>tsz;
            cin>>dept;
        }
        
        void displayEmp()
        {
            
            Emp:: displayEmp();
            cout<<"Team Size:"<<tsz<<endl;
            cout<<"Department:"<<dept<<endl;
            
        }
};
int main()
{
    Emp e1;
    Devloper d1;
    Manager m1;
    
    int n;
    cin>>n;
    
    switch(n)
    {
        case 1:
        case 2:
        {
            string Emp_type;
            cin>>Emp_type;
            
            d1.acceptEmp();
            cout<<"Employee Type:"<<Emp_type<<endl;
            // e1.acceptEmp();
           
            d1.displayEmp();
            break;
        }
        
        case 3:
        case 4:
        {
            string Emp_type;
            cin>>Emp_type;
            
            m1.acceptEmp();
            cout<<"Employee Type:"<<Emp_type<<endl;
            
            m1.displayEmp();
            break;
        }
    }
    
}