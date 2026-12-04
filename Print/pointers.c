/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

int main()
{
    int a = 12;
    int b = 22;
    int c = 33;//instead of writting manually we use array
    int my[10];
    
    
    my[0] = a;
    my[1] = b;
    my[2] = c;
    
    
    printf("%d",my[2]);
    printf("\n");
    printf("%d",&a);//pointer tells the address
    printf("\n");
    
    
    int *e = &a;
    printf("%d",&*e);//shortcut
    
    
    
    
    
    
    
    return 0;
}