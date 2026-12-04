/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>

int main()
{
    int a[100];
    int n;
    printf("enter size of array\n ");
    scanf("%d",&n);
    int *p;
    p = malloc(n*sizeof(int));
        if(p==NULL){
            printf("memory allocation failed\n");
            exit(1);
        }
        printf("enter elements\n");
        for(int i=0; i<5 ; i++){
           // p[i]=i*i;
           scanf("%d",&p[i]);
        }
        printf("display the elements:\n");
        for(int i=0; i<5 ; i++){
        printf("%d\n",p[i]);
    }
    free(p);
    return 0;
}