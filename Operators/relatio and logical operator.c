/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

int main()
{
    int a = 100;
    int b = 67;
    //relation operator = < > =!
    int y = a>=b;
    printf("%d \n",y);//true 1 false 100
    int x = a!=b;
    printf("%d \n",x);
    
    
    
    //logical operator 
    
    //and &
    printf("%d \n",a>2 & b>2);
    printf("%d \n" , a<5 & b<5);
    
    
    //or ||
    printf("%d \n",a>2 || b>3);
    printf("%d \n",a<3 || b<4);
    return 0;
}