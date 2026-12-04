/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

int main()
{
    char name[10];
    printf("name of product: ");
    scanf("%s",&name);
    printf("\n");
    int op;
    printf("the orignal price: ");
    scanf("%d",&op);
    printf("\n");
    int dis;
    printf("discount given : ");
    scanf("%d",&dis);
    printf("\n");
    float dp = op - ( op * dis )/100;
    printf("price after discount : %f",dp);
    
    return 0;
}