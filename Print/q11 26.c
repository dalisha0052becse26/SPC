/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

int main()
{
    char name[10];
    printf("enter name of student : ");
    scanf("%s",&name);
    int roll;
    printf("enter roll number of student : ");
    scanf("%d",&roll);
    int age;
    printf("enter age of student : ");
    scanf("%d",&age);
    char course[10];
    printf("enter course of student : ");
    scanf("%s",&course);    
    return 0;
}