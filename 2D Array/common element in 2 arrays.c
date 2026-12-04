#include <stdio.h>

int main()
{
    int i , j ,found , r  , c , x, y , repeat;
    scanf("%d %d",&r ,&c);
    
    printf("\n================\n");
    
    int mat1[r][c];
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            scanf("%d",&mat1[i][j]);
        }
    }
    
     printf("\n================\n");
    
    int mat2[r][c];
    for(i=0;i<r;i++){
        for(j=0;j<c;j++){
            scanf("%d",&mat2[i][j]);
        }
    }
    
     printf("\n================\n");
     
     for(i=0;i<r;i++){
         for(j=0;j<c;j++){
             found = 0;
             repeat = 0;
             for(x=0;x<r;x++){
                 for(y=0;y<c;y++){
                     if(mat1[i][j] == mat2[x][y]){
                         found = 1;
                        // printf("%d  ",mat1[i][j]);
                     }
                 }
             }
             for(x=0;x<i;x++){
                 for(y=0;y<c;y++){
                 if(mat1[x][y]==mat1[i][j]){
                     repeat = 1;
                 }
                 }
                 
             }
             
             for(y=0;y<j;y++){
                 if(mat1[i][y] == mat1[i][j]){
                     repeat = 1;
                 }
             }
             
             if(found && !repeat){
                 printf("%d",mat1[i][j]);
             }
             
         }
     }
     
      printf("\n================\n");
      
             

    return 0;
}
