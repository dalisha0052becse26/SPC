/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

int main()
{
    char pro[10];
    printf("name of profuct is :");
    scanf("&s",&pro);
    printf("\n");
    int qua;
    printf("quantity of product :");
    scanf("%d",&qua);
    printf("\n");
    float pri;
    printf("price per item");
    scanf("%f",&pri);
    printf("\n");
    printf("bill : name : %s    quantity :%d     price per item : %f",pro,qua,pri);
    

    return 0;
}