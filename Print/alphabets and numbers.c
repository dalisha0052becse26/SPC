/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
int main()
{
   int n ;
   scanf("%d",n);
   for(int i=1; i<=n; i++){
       int a=1;
       for(int j =1; j<=i ; j++){
           char ch = (char)(a+64);
           if(i%2==0){
               printf("%c",ch);
           }
           else{
               printf("%d",a);
           }
           a++;
       }
       printf("\n");
   }

    return 0;
}
