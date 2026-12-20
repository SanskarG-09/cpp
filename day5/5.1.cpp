#include<iostream>
#include<string>
using namespace std;

namespace company
{
    string company_name = "Bosch";
    
    namespace hrdepartment
    {
        void hroperations()
        {
            cout<<"Recruitment Operations are going on"<<endl;
        }
    }
    namespace techdepartment
    {
        void techoperations()
        {
            cout<<"Technical Operations are going on"<<endl;
        }
    }
    namespace financedepartment
    {
        void financeoperations()
        {
            cout<<"Finance Operations are going on"<<endl;
        }
    }
}
int main()
{
    cout<<"Company :"<<company::company_name<<endl;
    
    company::hrdepartment::hroperations();
    company::techdepartment::techoperations();
    company::financedepartment::financeoperations();
}