#include <stdio.h>

int main()
{
    /*int i=1;        //while
    while(i<=10){      //condition checking
        printf("%d\n",i);
        i++;           //increment
    }*/
    int i = 1;
    do{                             //do while
        printf("%d\n",i);
        i++;
    }while(i<=10);
    
    //biggest difference between while and do while is first it prints than check condition
    

    return 0;
}
