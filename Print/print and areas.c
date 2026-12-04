/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>

int main()
{
    printf("Hello World \n");
    float x = 12;
    float y = 32;
    printf("%f",x+y);
    printf("\n");
    int r =5;
    float v =4 * 3.14 * r * r * r / 3;
    printf("the volume is : %f",v);
    printf("\n");
    int c =12;
    float a = 3.14 * c * c ;
    printf("the area of circle is : %f",a);
    printf("\n");
        float m1 = 67; //physics marks
    float m2 = 69; //chemistry marks
    float m3 = 96; //english marks
    float m4 = 99; //hindi marks
    float m5 = 98; //sst marks
    float p = (m1 + m2 +m3 + m4+ m5)/5;
    printf("percentage of 5 subjects is : %f",p);
    printf("\n");
    char achar = 'A';
    printf("%c",achar);
    printf("\n");
    float radius;
    printf("enter radius: ");
    scanf("%f",&radius);
    float pi = 3.145;
    float area = pi * radius * radius;
    printf("the area of circke is ; %f",area);
    printf("\n");
    int s,t;
    printf("enter 1st number : \n");
    scanf("%d",&s);
    printf("enter 2nd number : \n");
    scanf("%d",&t);
    int q = s/t;
    int remainder = s -(t * q);
    printf("the remainder when %d is divided by %d is",s,t,remainder );//
    
    //modulus//
    
    
    
    
    
    

    return 0;
}