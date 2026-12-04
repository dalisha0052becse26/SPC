/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main()
{
    
    int n ,j , i ;
    scanf("%d",&n);
    char myarray[n] , temp;
    for(int i=0; i<n ; i++){
        scanf(" %c",&myarray[i]);
    }
    
    for(i=0; i<n ; i++){
        printf("%c ",myarray[i]);
    }
    
    printf("\n========\n");
    for(i=0;i<n;i++){
        for(j=0;j<n;j++){
            if(myarray[i]<myarray[j]){
            temp = myarray[i];
            myarray[i] = myarray[j];
            myarray[j] = temp;
            }
        }
    }
    printf("\n=========\n");
    
    for(int i=0; i<n ; i++){
    printf("%c ",myarray[i]);
    }

    return 0;
}
