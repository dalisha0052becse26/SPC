/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

int main()
{
    int n;
    printf("enter number: ");
    scanf("%d",&n);
    int r = 0;
    while(n>0){
        r = r * 10;
        r = r + (n%10);
        n = n/10;
    }
    printf("reverse of a number is: %d",r);

    return 0;
}