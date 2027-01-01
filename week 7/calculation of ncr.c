/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int fact(int z)
{
    int f=1,i;
    if(z==0)
    {
        return(f);
    }
    else
    {
        for(i=1;i<=z;i++){
            f=f*i;
        }
    }
    return(f);
}
int main()
{
int n,r,ncr;
printf("enter the value of n and r:");
scanf("%d%d",&n,&r);
ncr=fact(n)/(fact(r)*fact(n-r));
printf("\nncr=%d", ncr);
return 0;
}
        
