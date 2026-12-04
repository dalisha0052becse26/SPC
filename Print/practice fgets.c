/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>
struct employee{
    char employeename[100];
    float employeesalary;
    int employeeid;
};

int main()
{
  struct employee s1;
  printf("enter employee name ");
  fgets(s1.employeename,sizeof(s1.employeename),stdin);
  printf("enter employee id ");
  scanf("%d",&s1.employeeid);
  printf("enter employee salary ");
  scanf("%f",&s1.employeesalary);
  

    return 0;
}