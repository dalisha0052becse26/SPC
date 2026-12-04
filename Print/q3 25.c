/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

int main()
{
    int maths;
    int english;
    int computerscience;
    printf("marks of computer science: ");
    scanf("%d",&computerscience);
    printf("\n");
    printf("marks of english: ");
    scanf("%d",&english);
    printf("\n");
    printf("marks of maths: ");
    scanf("%d",&maths);
    int x = maths + english + computerscience;
    printf("the total marks is %d",x);
    printf("\n");
    float z = x/3;
    printf("the average is %f",z);

    return 0;
}