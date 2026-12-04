/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>
#define PIN 27 //for global constant

int main()
{
    const int a = 10;// for local constant
    printf("%d",a);
    printf("\n");
    //a = 20;
    printf("%d",a);
    int x = 20 * PIN;
    printf("%d",x);
    
    

    return 0;
}