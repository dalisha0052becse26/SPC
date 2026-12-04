/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

int main()
{
    char mysentence[100];
    printf("enter your name : ");
    //scanf("%s",&mysentence);
    scanf("%s[^/n]",&mysentence);//for multiple sentence to get it in next line
     printf("my name is : %s",mysentence);
     return 0;
    
}
    
    
    
    

    
