/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main()
{
    nt n;
    printf("enter a number: ");//1-2+3-4...
    scanf("%d",&n);
    int sum = 0;
    for(int i = 1; i<=n;i++){
        if(i%2==0) sum = sum + i;
        else sum = sum - i;
    }
    printf("the sum is %d",sum);
    

    return 0;
}