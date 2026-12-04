/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

int main()
{
    int a = 10;
    int b = 12;
    int c = (a<b)?a:b; //condition operator one liner condition
    printf("%d \n",c);
    
    //member access operator
    //type cast operator zabardasti data type change karna for some particular time only
    int d = 10;
    printf("%f",(float)a);
    

    return 0;
}