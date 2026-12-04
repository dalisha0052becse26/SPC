/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main()
{
   int n , i , j , max=0;
   scanf("%d",&n);
   printf("\n=============\n");
   int twod[n][n];
   for(i=0;i<n;i++){
           for(j=0;j<n;j++){
               scanf("%d",&twod[i][j]);
           }
       }
       printf("\n=============\n");
       
   for(i=0;i<n;i++){
       for(j=0;j<n;j++){
           printf("%d  ",twod[i][j]);
       }
       printf("\n");
   }
   
   printf("\n=============\n");
   
   for(i=0;i<n;i++){
       max = twod[i][0];
       for(j=0;j<n;j++){
           if(max< twod[i][j]){
               max = twod[i][j];
           }
       }
       printf("%d\n",max);
   }
   
   
    return 0;
}
