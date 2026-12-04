/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main()
{
    int b[10] , position , n , delete;
    scanf("%d",&n);
    for(int i=0; i<n;i++){
        scanf("%d",&b[i]);
    }
    
    printf("\n");
    
    printf("Value to delete ");
    scanf("%d",&delete);
    
    for(int i= delete; i<n; i++){
        b[i] = b[i+1];
        n--;
    }

    for(int i=0 ; i<n; i++){
        printf("%d  ",b[i]);
    }
    
    
    
    

    return 0;
}
