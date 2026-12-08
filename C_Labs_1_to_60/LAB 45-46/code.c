#include <stdio.h>
int main(void){int n,a[1000],found=0;printf("Size: ");if(scanf("%d",&n)!=1||n<1||n>1000)return 1;for(int i=0;i<n;i++)scanf("%d",&a[i]);for(int i=0;i<n;i++){int before=0,after=0;for(int j=0;j<i;j++)if(a[j]==a[i])before=1;for(int j=i+1;j<n;j++)if(a[j]==a[i])after=1;if(!before&&after){printf("%d\n",a[i]);found=1;}}if(!found)puts("None");return 0;}
