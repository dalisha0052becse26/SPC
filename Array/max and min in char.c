/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main()
{
   int n , i , j , max=0 , min=10000;
   scanf("%d",&n);
   
   char my[n];
   for(i=0;i<n;i++){
       scanf(" %c",&my[i]);
   }
   printf("\n=====\n");
   
   for(i=0;i<n;i++){
       for(j=0;j<n;j++){
           if(my[i]>max){
               max = my[i];
           }
           
           if(my[i]<min){
               min= my[i];
           }
       }
   }
   printf("%c\n",max);
   printf("%c",min);

    return 0;
}
