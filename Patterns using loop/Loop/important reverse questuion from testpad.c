/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

int main()
{
    int x , y;
    scanf("%d",&x);
    y=(x%10*1000) + ((x/10)%10*100) + ((x/100)%10*10) + (x/1000);
    printf("the reverse of number is :%d\n",y);
    int a , b;
    a = (x%10);
    b = x/1000;
    printf("the sum of first and last digit is: %d",a+b);

    return 0;
}