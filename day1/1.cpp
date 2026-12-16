
//Q.1(a):Write a C++ program to accept employee details and display the salary information in a properly formatted manner.

#include<iostream>
#include<iomanip>
using namespace std;

struct emp
{
    int emp_id;
    char emp_name[50];
    float emp_salary;
    float emp_bonus;
};

void input(emp &s1)
{
    cout << "Enter Employee ID: ";
    cin >> s1.emp_id;

    cout << "Enter Employee Name: ";
    cin >> s1.emp_name;

    cout << "Enter Basic Salary: ";
    cin >> s1.emp_salary;

    cout << "Enter Bonus: ";
    cin >> s1.emp_bonus;
}

void display(emp s1)
{
    float total_salary;

    total_salary = s1.emp_salary + s1.emp_bonus;

    cout << fixed << setprecision(2);

    cout << "\n-------- Employee Salary Details --------\n";

    cout << "Employee  id  : " << s1.emp_id << endl;
    cout << "Employee name : " << s1.emp_name << endl;
    cout << "Basic Salary  : " << s1.emp_salary << endl;
    cout << "Bonus         : " << s1.emp_bonus << endl;
    cout << "Total Salary  : " << total_salary << endl;
}

int main()
{
    emp s1;

    input(s1);
    display(s1);

    return 0;
}
