/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main()
{
    int scope;
    scanf("%d",&scope);
    switch(scope){
        case 1:
        printf("registration");
        break;
        case 2:
        printf("login");
        break;
        case 3:
        printf("dashboard");
        break;
        case 4:
        printf("log out");
        break;
        default:
        printf("enter values between 1 to 4");
    }
    

    return 0;
}
