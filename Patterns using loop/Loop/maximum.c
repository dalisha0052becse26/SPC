/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main()
{
    int n , max=0, digit;
    scanf("%d",&n);
    while(n!=0){
        digit = n%10;
        if(digit>max){
            max=digit;
        }
        n = n /10;
    }
    printf("%d",max);

    return 0;
}
