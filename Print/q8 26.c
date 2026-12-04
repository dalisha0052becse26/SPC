/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

int main()
{
    char name[10];
    printf("Name of employee : ");
    scanf("%s",&name);
    printf("\n");
    int salary;
    printf("salary of employee : ");
    scanf("%d",&salary);
    printf("\n");
    int hra;
    printf("allowed HRA of employee :");
    scanf("%d",&hra);
    printf("\n");
    
    return 0;
}