/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

void add(int a, int b)
{
    printf("Addition = %d", a+b);
}

void sub(int a, int b)
{
    printf("Subtraction = %d", a-b);
}

void mul(int a, int b)
{
    printf("Multiplication = %d", a*b);
}

void div(int a, int b)
{
    if(b != 0)
        printf("Division = %.2f", (float)a/b);
    else
        printf("Division not possible");
}

int main()
{
    int a, b, ch;

    printf("Enter two numbers: ");
    scanf("%d%d", &a, &b);

    printf("\n1.Addition");
    printf("\n2.Subtraction");
    printf("\n3.Multiplication");
    printf("\n4.Division");

    printf("\nEnter choice: ");
    scanf("%d", &ch);

    switch(ch)
    {
        case 1: add(a,b); break;
        case 2: sub(a,b); break;
        case 3: mul(a,b); break;
        case 4: div(a,b); break;
        default: printf("Invalid choice");
    }
return 0;
}