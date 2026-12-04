/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main()
{
    int r , c , r2 , c2;
    scanf("%d %d",&r , &c);
    printf("\n=============\n");
    
    int twod[r][c];
    int twod2[r][c];
    
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            scanf("%d",&twod[i][j]);
        }
    }
    
    printf("\n=============\n");
    
    for(int i=0 ; i<r; i++){
        for(int j=0;j<c;j++){
            scanf("%d",&twod2[i][j]);
        }
    }
    printf("\n=============\n");
    
    for(int i=0; i<r ; i++){
        for(int j=0 ; j<c ; j++){
            printf(" %d ",twod[i][j] + twod2[i][j]);
        }
        printf("\n");
    }

    return 0;
}
