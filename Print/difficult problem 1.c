
#include <stdio.h>

int main()
{
    int unitconsumed,billamount;
    printf("enter unit consued :");
    scanf("%d",&unitconsumed);
    billamount = (unitconsumed<=100)?unitconsumed*2:
                 (unitconsumed<=300)?100*2+(unitconsumed-100)*3:
                 (unitconsumed<=600)?100*2+200*3+(unitconsumed-300)*5:
                 (100*2+200*3+300*5)+(unitconsumed-600)*7;
    float surcharge ,totalamount;
    surcharge = (billamount>=200)?billamount*0.1:
    totalamount ; billamount + surcharge + 100;
    printf("the total amount charged is :%f",totalamount);
    
    

    return 0;
}