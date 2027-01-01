/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
long long factorial(int n);
int main()
{
    int n;
    long long result;
    printf("enter a number:");
    scanf("%d", &n);
    result=factorial(n);
    printf("factorial of %d=%lld\n", n,result);
    return 0;
}
long long factorial(int n)
{
    long long fact=1;
    int i;
    for(i=1;i<=n;i++)
    {
        fact=fact*i;
    }
    return fact;
}
