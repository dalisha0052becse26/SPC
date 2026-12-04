/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main() {

    /*for (int i = 1; i <= 5; i++) {
        for (int space = 1; space <= 5 - i; space++) {
            printf("  "); 
        }

       
        for (int j = 1; j <= i; j++) {
            printf("%d ", j);
        }

       
        for (int j = i - 1; j >= 1; j--) {
            printf("%d ", j);
        }

        
        printf("\n");
    }

    return 0;
}*/






#include <stdio.h>
// pyramid with digits accending nice

int main()
{
    int i, j,k, count = 0,l;
    for (int i = 1; i <= 5; i++)
    {
       for(j=1; j<=5-i; j++){// this will give 4,3,2,1 spaces
        printf(" ");// add minus to see the left out spaces
       }
       for(k=1; k<=i;k++){

           printf("%d", k);// due to space pyramid is complete otherwise it won't
       }
       for(l=i-1; l>=1;l--){ //l=1; l<=i;l++
        printf("%d", l);
       }
        printf("\n");
    }
    return 0;
}