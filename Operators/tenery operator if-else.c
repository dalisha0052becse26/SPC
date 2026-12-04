/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
#include <string.h>

int main()
{
    int age = 15;
    char canvote []= "eligible";
    char cannotvote[]= "not eligible";
    //(age >= 18)? printf("eligible"): printf("not eligible");
    char result[35];
    strcpy(result , (age >= 18)?canvote:cannotvote);
    printf("%s",result);
    
    
    return 0;
}
