#include<iostream>
using namespace std;

void calculateNetSalary( int Basic_salary,int Hra_per = 20,int Da_per = 10,int Pro_tax = 200,int bonus = 1000)
{
    int NetSalary = (Basic_salary+(Basic_salary*Hra_per/100)+(Basic_salary*Da_per/100)+bonus)- Pro_tax;
    cout<<NetSalary<<endl;
}
int main()
{
    int n;
    int Basic_salary = 30000;
    int ch;
    
    //cout<<"Employee's Basic_salary :"<<endl;
    //cin>>Basic_salary;
    
    cout<<"Enter choice:"<<endl;
    cin>>ch;
    
    switch(ch)
    
    {
        case 1:
        calculateNetSalary(Basic_salary);
        break;
        
        case 2:
        calculateNetSalary(30000,25);
        break;
        
        case 3:
        calculateNetSalary(30000,25,15);
        break;
        
        case 4:
        calculateNetSalary(30000,25,15,500);
        break;
        
        case 5:
        calculateNetSalary(30000,25,15,500,2000);
        break;
        
        case 6:
        calculateNetSalary(50000);
        break;
        
        case 7:
        calculateNetSalary(20000,10,5,100,500);
        break;
        
        default:
        return -1;
        
    }
    
    
    
    
}