/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

int main()
{
    float cell;
    printf("the temperature in celsius : ");
    scanf("%f",&cell);
    float x = (cell * 9/5 ) + 32;
    printf("the converted temperature in fahrenheit : %f",x);

    return 0;
}