/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main()
{
    int marks ;
    scanf("%d",&marks);
    if(marks>=90){
        printf("GRADE A+");
    }
    else if(marks>=80){
        printf("GRADE A");
    }
    else if(marks>=70){
        printf("GRADE B");
    }
    else if (marks>=40){
        printf("GRADE C");
    }
    else{
        printf("FAIL!!");
    }

    return 0;
}
