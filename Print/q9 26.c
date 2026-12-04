/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

int main()
{
    int acc;
    printf("please enter your account number: ");
    scanf("%d",&acc);
    printf("\n");
    int wit;
    printf("please enter withdrawl amount: ");
    scanf("%d",&wit);
    printf("the amount transacted is: %d",wit);

    return 0;
}