/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>


struct student
{
    int marks;
    int total;
    float average;
};

int main()
{
    struct student s[50];
    int n, i;

    printf("Enter number of students: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++)
    {
        printf("Enter marks of student %d: ", i+1);
        scanf("%d", &s[i].marks);

        s[i].total = s[i].marks;
        s[i].average = s[i].marks;
    }

    printf("\nStudent Details\n");

    for(i = 0; i < n; i++)
    {
        printf("\nStudent %d", i+1);
        printf("\nTotal = %d", s[i].total);
        printf("\nAverage = %.2f\n", s[i].average);
    }

    return 0;
}
