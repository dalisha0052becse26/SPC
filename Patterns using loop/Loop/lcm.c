/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main()
{
   int a , b , c=1 , h;
   scanf("%d %d",&a ,&b);
   for(int i=1; i<=a && i<=b; i++){
       if(a%i==0 && b%i==0){
           c =i;
       }
   }
   h = (a*b)/c;
   printf("%d",h);
    return 0;
}
