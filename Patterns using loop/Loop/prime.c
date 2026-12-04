/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main()
{
   int n , prime=1;
   scanf("%d",&n);
   if(n<2){
       prime=0;
   }
   for(int i=2; i*i<=n;i++){
       if(n%i==0){
           prime=0;
           break;
       }
   }
   if(prime){
       printf("prime");
   }else{
       printf("not prime");
   }
   

    return 0;
}
