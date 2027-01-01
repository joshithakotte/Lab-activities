/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>


struct student
{
    int rollno;
    char name[20];
    float marks;
};

int main()
{
    struct student s1 = {101, "joshi", 85.5};
    struct student s2;

    s2 = s1;

    printf("Student Details:\n");
    printf("Roll No = %d\n", s2.rollno);
    printf("Name = %s\n", s2.name);
    printf("Marks = %.2f\n", s2.marks);

    return 0;
}
