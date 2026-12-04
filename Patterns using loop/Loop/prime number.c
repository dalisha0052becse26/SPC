/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main()
{
   int n , m=0 , o ,prime=1;
   scanf("%d",&n);
   for(int num=2; num<=n;num++){
       prime=1;
   for(int i=2; i*i<=num;i++){
       if(num%i==0){
           prime=0;
           break;
       }
   }if(prime) {
       printf("%d  ",num);
   }
   }

    return 0;
}
