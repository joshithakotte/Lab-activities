/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
#define pi 3.14159
#define circle_area(r)(pi*r*(r))
#define rectangle_perimeter(l,b)(2*((1)+(b)))
int main()
{
    float radius,length,breadth;
    float area,perimeter;
    printf("enter the radius of circle:");
    scanf("%f", &radius);
    printf("enter the length of rectangle:");
    scanf("%f", &length);
    printf("enter the breadth of rectangle:");
    scanf("%f", &breadth);
    area=circle_area(radius);
    perimeter=rectangle_perimeter(length,breadth);
    printf("\n area of circle=%.2f\n", area);
    printf("perimetre of the rectangle=%2f.\n", perimeter);
    return 0;
    
}