/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main()
{
    int n,rev=0,remainder,original;
    printf("enter an integer:");
    scanf("%d", &n);
    original=n;
    while(n!=0){
        remainder=n%10;
        rev=rev*10+remainder;
        n/=10;
    }
    if(original==rev)
    printf("%d is a palindrome.", original);
    else
    printf("%d is not a palindrome.",original);
    return 0;
    }

