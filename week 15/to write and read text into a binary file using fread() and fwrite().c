/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/

#include <stdio.h>

int main()
{
    FILE *fp;
    char text[100];

    printf("Enter text: ");
    fgets(text, sizeof(text), stdin);

    fp = fopen("data.dat", "wb");

    fwrite(text, sizeof(char), sizeof(text), fp);
    fclose(fp);

    fp = fopen("data.dat", "rb");

    fread(text, sizeof(char), sizeof(text), fp);
    fclose(fp);

    printf("\nText read from file:\n");
    printf("%s", text);

    return 0;
}