#include<iostream>
using namespace std;
//structure in C++ programming

//Limitation of structure in C programming
//It does not provide data security because we
//can access the elements of structure outside 
//the structure
struct Student
{
    //body of struct
    //elements of struct Student
    int rollNo; //data member of structure
    char sec; //data member of structure
    double per; //data member of structure
    //member function of structure Student
    void display()
    {
        cout<<"RollNo="<<rollNo<<endl;
        cout<<"Sec="<<sec<<endl;
        cout<<"Per="<<per<<endl; 
    }
      //member function of structure Student
    void accept()
    {
        cout<<"Enter the rollNo=";
        cin>>rollNo;
        cout<<"Enter the sec=";
        cin>>sec;
        cout<<"Enter the per=";
        cin>>per;
    }

}; // end of structure


// //call by value
// //global function
// void display(struct Student std1)
// {
//      cout<<"==Student's Info=="<<endl;
//     cout<<"rollNo="<<std1.rollNo<<endl; //we are accessing the elements of struct student outside the structure
//     cout<<"sec="<<std1.sec<<endl;  //we are accessing the elements of struct student outside the structure
//     cout<<"per="<<std1.per<<endl;  //we are accessing the elements of struct student outside the structure

// }
//global function
// void accept(struct Student * std1) //std1 is pointer to the struct Student
// {
//     cout<<"Enter rollNo=";
//     cin>>std1->rollNo;  //we are accessing the elements of struct student outside the structure
//     cout<<"Enter sec=";
//     cin>>std1->sec; //we are accessing the elements of struct student outside the structure
//     cout<<"Enter per=";
//     cin>>std1->per; //we are accessing the elements of struct student outside the structure
// }

int main()
{
    struct Student std1;
    //Q. How to call the member function of structure ?
    //Ans:- structVarName.memberFunctionName();
       std1.accept(); // calling the member function pf struct Student
       std1.display(); // calling the member function pf struct Student
    cout<<"rollNo="<<std1.rollNo<<endl; //accessing the data member of structure
    //outside the structure
}