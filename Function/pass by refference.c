#include <stdio.h>
int changevalue(int *a , int *b){
   *a = 456;
   *b = 12;
}
int main()
{
    int a =23;
    int b =25;
    printf("%d %d\n",a ,b);
    changevalue(&a , &b);
    printf("%d %d",a ,b);

    return 0;
}
