#include<stdio.h>
//structure in C programming

//Limitation of structure in C programming
//It does not provide data security because we
//can access the elements of structure outside 
//the structure
struct Student
{
    //body of struct
    //elements of struct Student
    int rollNo; //element of struct Student
    char sec; //element of struct Student
    double per; //element of struct Student

}; // end of structure


//call by value
//global function
void display(struct Student std1)
{
    printf("\n==Student's Info==\n");
    printf("rollNo=%d",std1.rollNo); //we are accessing the elements of struct student outside the structure
    printf("sec=%c",std1.sec);  //we are accessing the elements of struct student outside the structure
    printf("per=%.2lf",std1.per);//we are accessing the elements of struct student outside the structure

}
//global function
void accept(struct Student * std1) //std1 is pointer to the struct Student
{
    printf("Enter rollNo=");
    scanf("%d", &std1->rollNo);  //we are accessing the elements of struct student outside the structure
    printf("Enter sec=");
    scanf("%c", &std1->sec);  //we are accessing the elements of struct student outside the structure
    printf("Enter per=");
    scanf("%d", &std1->per);  //we are accessing the elements of struct student outside the structure
    
}

int main()
{
    //Q. Gather the info of student ?
    //student1 info
    // int rollNo=101;
    // char sec='A';
    // double per= 98.23;

    //struct structName varName={init values};
                //      rollNo sec   per
    struct Student std1;
    //Q. Wrute the user defined function called as 
    //accept() and it would accept the students info
    //from terminal ?
    accept(&std1);

    display(std1);
}