/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main()
{
    int age;
    char citizenship;
    scanf("%d\n %c",&age ,&citizenship);// nested fotr more than one information and various ways to reac
    if(age>=18){
        if(citizenship=='y'|| citizenship=='Y'){
        printf("eligible to vote");
    }else{
        printf("Not a citizen eligible to vote");
    }
    }
    else{
        printf("not eligible to vote");
    }
    

    return 0;
}
