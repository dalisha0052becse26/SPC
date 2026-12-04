/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main()
{
    int a;
    int n=0;
    int m;
    scanf("%d",&a);
    int i =1; 
    while(a/2==0){
        m = a%10;
        n = n +m;
        a= a/10;
        
    }
    printf("%d",n);

    return 0;
}
