//Q.1(b)Write a C++ program to accept a person's age and validate the input.

#include<iostream>
using namespace std;

int main()
{
    int age;

    do{
        cout<<"Enter the age :";
        cin>>age;

        if(age >=1 && age <=120)
        break;
        else
        cout<<"Invalid Age ! Plz enter between 1 and 120"<<endl;
    }while(age <1 || age > 120);

    cout<<"Age :"<<age<<endl;



    return 0;
}
