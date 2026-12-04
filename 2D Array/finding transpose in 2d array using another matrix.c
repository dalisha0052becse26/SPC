#include <stdio.h>
int main()
{
   int n , i , j;
   scanf("%d",&n);
   int twod[n][n];
   int trans[n][n];
   
   printf("\n=============\n");
   
   for(int i=0;i<n;i++){
       for(int j=0;j<n;j++){
           scanf("%d",&twod[i][j]);
       }
   }
   
   printf("\n=============\n");
   for(int i=0;i<n;i++){
       for(int j=0;j<n;j++){
           printf("%d  ",twod[i][j]);
       }
       printf("\n");
   }
    printf("\n=============\n");
    
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            trans[j][i]= twod[i][j];
        }
        printf("\n");
    }
    
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            printf("%d  ",trans[i][j]);
        }
        printf("\n");
    }

    return 0;
}
