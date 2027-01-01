/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
#include <stdio.h>

struct book
{
    int book_id;
    char title[50];
    char author[50];
    float price;
};

int main()
{
    struct book b;

    printf("Enter Book ID: ");
    scanf("%d", &b.book_id);

    printf("Enter Title: ");
    scanf("%s", b.title);

    printf("Enter Author: ");
    scanf("%s", b.author);

    printf("Enter Price: ");
    scanf("%f", &b.price);

    printf("\nBook Details:\n");
    printf("Book ID = %d\n", b.book_id);
    printf("Title = %s\n", b.title);
    printf("Author = %s\n", b.author);
    printf("Price = %.2f\n", b.price);

    return 0;
}