/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main()
{
    int rows,i,j,number=1,space;
    printf("enter the number of rows:");
    scanf("%d", &rows);
    for(i=1;i<=rows;i++){
        for(space=1;space<=rows-i;++space){
            printf("enter the number of columns:");
        }
        for(j=1;j<=i;j++){
            printf("%3d", number);
            ++number;
        }
        printf("\n");
    }
    return 0;
}
