/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

int main()
{
    int x ;
    scanf("%d",&x);
    int sum=0, i;
    for(i=1; i<=x;i++){
        sum = sum + i;
    }
    printf("the summation of all terms :%d \n",sum);

    return 0;
}