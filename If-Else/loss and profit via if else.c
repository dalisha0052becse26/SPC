/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main()
{
    int cost , sell , r;
    scanf("%d %d",&cost ,&sell);
    r = sell - cost;
    if((sell - cost)>0){
        printf("profit: %d",r);
    }
    else{
        printf("loss: %d",r);
    }

    return 0;
}
