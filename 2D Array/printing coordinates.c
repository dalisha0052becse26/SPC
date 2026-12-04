/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main()
{
    int twoD[2][3] = {
        {21 , 31 , 41},
        {12 , 13 , 14}
    };
    
    for(int i=0 ; i<2;i++){
        for(int j=0; j<3; j++){
            printf("[%d,%d] %d  ", i , j , twoD[i][j]);
        }
        printf("\n");
    }
    
    
    
    
    return 0;
}
