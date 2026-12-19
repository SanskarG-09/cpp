
#include <stdio.h>

// Structure in C programming
struct Student
{
    // Elements of structure Student
    int rollNo;
    char sec;
    double per;
};

int main()
{
    // Initialize student information
    // rollNo  sec   per
    struct Student std1 = {101, 'A', 92.34};

    // Access structure elements using dot (.) operator
    printf("== Students Info ==\n");
    printf("rollNo = %d\n", std1.rollNo);
    printf("sec = %c\n", std1.sec);
    printf("per = %.2lf\n", std1.per);

    return 0;
}