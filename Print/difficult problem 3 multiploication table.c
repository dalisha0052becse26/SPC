/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

int main()
{
    int tnumber , ttime , i;
    scanf("%d %d",&tnumber , &ttime);
    for(i=1;i<=ttime;i++){
        printf("%d \n",tnumber*i);
    }
    return 0;
}