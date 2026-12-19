
#include <stdio.h>

// Structure in C programming
struct Student
{
    // Elements of structure Student
    int rollNo;
    char sec;
    double per;
};

// Function to display student information
// Pass by Value
void display(struct Student std1)
{
    printf("== Student's Info ==\n");
    printf("rollNo = %d\n", std1.rollNo);
    printf("sec = %c\n", std1.sec);
    printf("per = %.2lf\n", std1.per);
}

int main()
{
    // Student 1 information
    struct Student std1 = {101, 'A', 92.34};

    // Student 2 information
    struct Student std2 = {102, 'B', 97.45};

    // Passing structure variables to function
    // Pass by Value
    display(std1);
    display(std2);

    return 0;
}