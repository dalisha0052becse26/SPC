/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main()
{
   int n , i , j , count=0;
   scanf("%d",&n);
   char my[n];
   for(int i=0 ; i<n ; i++){
       scanf(" %c", &my[i]);
   }
   
   for(i=0 ; i<n; i++){
      
           if(my[i]=='a' || my[i]=='e' || my[i]=='i' || my[i]=='o'|| my[i]=='u' || my[i]=='A'|| my[i]=='E' || my[i]=='I' || my[i]=='O' || my[i]=='U'){
               count++;
           }
       
   }
   
   printf("%d",count);

    return 0;
}
