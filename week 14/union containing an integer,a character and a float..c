/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/

#include <stdio.h>

union data
{
    int i;
    char ch;
    float f;
};

int main()
{
    union data d;

    d.i = 10;
    printf("Integer = %d\n", d.i);

    d.ch = 'A';
    printf("Character = %c\n", d.ch);

    d.f = 12.5;
    printf("Float = %.2f\n", d.f);

    return 0;
}