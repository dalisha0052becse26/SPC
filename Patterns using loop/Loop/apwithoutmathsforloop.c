/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

int main()
{
    int n;
    scanf("%d",&n);
    int a = 3;
    for(int i=3;i<=n;i++){
        printf("%d\n",a);
        a=a*4;
    }
    

    return 0;
}