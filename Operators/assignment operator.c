
#include <stdio.h>

int main()
{
    int a=10;
    printf("%d \n",a);
    a=a+2;
    printf("%d \n",a);
    a+=2;
    printf("%d \n",a);
    
    double b=2 ;
    char x = 'a';
    printf("%d \n",sizeof(a));
    printf("%d \n",sizeof(b));
    printf("%d \n",sizeof(x));
    
    
    //conditional statement
    int c = (a>b)?a:b;
    printf("%d \n",c);
    
    
    
    return 0;
}