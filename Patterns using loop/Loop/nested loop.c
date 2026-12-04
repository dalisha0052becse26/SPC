#include <stdio.h>

int main()
{
    for(int i=1;i<=5;i++){
        for(int j=1;j<=5;j++){
            if(j==3){
                //break;  //it will stop there
                continue; //it will ignore 3
            }
        printf("%d",j);
        }
        printf("\n");
    }

    return 0;
}
