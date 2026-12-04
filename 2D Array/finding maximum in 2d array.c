/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main()
{
   int r , c , max=0 , j;
   scanf("%d %d",&r ,&c);
   printf("\n=============\n");
   
   int twod[r][c];
   for(int i=0 ; i<r;i++){
       for(int j=0 ; j<c ; j++){
           scanf("%d",&twod[i][j]);
       }
   }
   printf("\n=============\n");
   
   for(int i=0; i<r;i++){
       for(j=0;j<c;j++){
           if(twod[i][j]>max){
               max = twod[i][j];
           }
       }
       
       printf("%d",max);
   }

    return 0;
}
