//Q.1: Write a C program to maintain a person's information using a user-defined structure named Person.

#include<iostream>
using namespace std;

struct person{

    char name[100];
    int age;
    char address[100];
};
     void accept(struct person *p1)
    {
        printf("Enter Name: ");
        scanf("%s",&p1->name);
        printf("Enter Age: ");
        scanf("%d",&p1->age);
        printf("Enter Address: ");
        scanf("%s",&p1->address);
    }


    void display(struct person p1)
    {
        printf("\n=====Person Details=====\n");
        printf("Name = %s \n",p1.name);
        printf("age = %d \n",p1.age);
        printf("address = %s \n",p1.address);
      
        if(p1.age <=0 )
        {
            printf("Invalid age; re-enter");
        }
        else
        {
            printf("Displayed all details");
        }
    }


int main()
{
    struct person p1;

    accept(&p1);
    display(p1);

}