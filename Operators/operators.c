/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

int main()
{
    //arthematic operator % modulus used to find remainder 
    int a = 267;
    int b= 100;
    int x = a % b;
    printf("modulus of a and b is : %d \n",x);
    int y = a + b;
    int z = a - b;
    int q = a * b;
    int r = a / b;
    printf("sum of a and b is : %d \n",y);
    printf("subtraction of a and b is : %d \n",z);
    printf("multiplication of  and b is : %d \n",q);
    printf("division of a and b is : %d \n",r);
    
    //increment and decrement operator
    
    //increment = one stop forward
    //decrement = one step back
    
    
    //increment
    printf("%d \n",a++);//post incremeny
    printf("%d \n",a);
    printf("%d \n",++a);//pre increment
    
    //decrement
    printf("%d \n",--b);
    printf("%d \n",b--);
    printf("%d \n",b);

    
    return 0;
}