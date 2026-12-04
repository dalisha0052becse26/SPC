/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

int main()
{
    int mynumber[10];
    for(int i=0 ; i< 10; i++){
        printf ("enter %d value ", i+1);
        scanf("%d",&mynumber[i]);
    
    }
    for(int i = 0; i<=10; i++){
        printf("enter %d\n value ", mynumber[i]);
    }
    
    return 0;
}