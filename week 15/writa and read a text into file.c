/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main()
{
    FILE*fp;
    char str1[]="hai SVECW!",str2[20];
    fp=fopen("f1.txt", "w+");
    if(fp==NULL){
        fprintf(stderr, "\nfile creation error\n");
        return-1;
    }
    fputs(str1, fp);
    rewind(fp);
    fgets(str2,20,fp);
    printf("str2=%s", str2);
    fclose(fp);
    return 0;

    }