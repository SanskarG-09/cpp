//Q.1: Write a C++ program to create a base class named Employee and two derived classes named
//     PermanentEmployee and ContractEmployee to calculate employee salaries using virtual
//     functions.

#include<iostream>
using namespace std;

class Emp
{
    protected :
    
        int emp_id;
        string emp_nm;
        float Total_sal;
        
    public :
    
        void acceptEmp()
        {
            cin>>emp_id;
            cin>>emp_nm;
        }
        
        virtual float calculatesal()
        {
            Total_sal = 0;
            return 0;
        }
        
        void displayEmp()
        {
            cout<<Total_sal<<endl;
        }
};

class PEmp: public Emp
{
    private :
    
        double Basic_sal;
        double allowance;
        double bonus;
        
    public:
    
        void acceptPEmp()
        {
            Emp::acceptEmp();
            cin>>Basic_sal;
            cin>>allowance;
            cin>>bonus;
        }
        
        float calculatesal()
        {
             Total_sal = Basic_sal + allowance + bonus;
            return Total_sal;
        }
        
};

class CEmp: public Emp
{
    private :
    
        double Hwork;
        double Hrate;
        
    public :
    
        void acceptCEmp()
        {
             Emp::acceptEmp();
            cin>>Hwork;
            cin>>Hrate;
        }

        float calculatesal()
        {
             Total_sal = Hwork * Hrate;
            return Total_sal;
        }
};
int main()
{

    
    int n;
    cin>>n;
    
    if(n ==1||n==2)
    {
            PEmp p1;
            p1.acceptPEmp();
            p1.calculatesal();
            p1.displayEmp();
    }
    
    else
    {
            CEmp c1;
            c1.acceptCEmp();
            c1.calculatesal();
            c1.displayEmp();
    }
    
    
    
}