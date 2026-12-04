#include <stdio.h>

int main()
{
    int b[10], newElement, position , n ;
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        scanf("%d",&b[i]);
    }
    
    printf("\n======\n");
    scanf("%d %d",&newElement , &position);
    printf("\n======\n");
    
    for(int j=n;j>=position;j--){
        b[j]= b[j-1];
    }
    
    b[position]=newElement;
    
    for(int i=0;i<=n;i++){
        printf("%d ",b[i]);
    }
    
    return 0;
}