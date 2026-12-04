/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main()
{
    int n , temp;
    scanf("%d",&n);
     printf("\n===============\n");
    int mat[n];
    for(int i=0;i<n;i++){
        scanf("%d",&mat[i]);
    }
    
    printf("\n===============\n");
    
    for(int i=0;i<n;i++){
        printf("%d",mat[i]);
    }
    
     printf("\n===============\n");
     for(int i=0;i<n/2;i++){
         temp = mat[i];
         mat[i] = mat[n-1-i];
         mat[n-1-i] = temp;
     }
     
      printf("\n===============\n");
      
      for(int i=0;i<n;i++){
          printf("%d",mat[i]);
      }
    

    return 0;
}
