#include <stdio.h>

int printmyname(int a , int b)
{
    //printf("%d",a-b); we use return when ww want our output to not be printed but remained save 
    
   return a+b;
}
int main(){
    int a , b;
    scanf("%d %d",&a ,&b);
    printf("%d",printmyname(a,b));
}



