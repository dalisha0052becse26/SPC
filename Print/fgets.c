/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>
struct student{
    int studentroll;
    char studentname[100];
    
};
int main()
{
    struct student s1;
    printf("studeent name : ");
    fgets(s1.studentname,sizeof(s1.studentname),stdin);
    printf("student roll number : ");
    scanf("%d",&s1.studentroll);
    printf("the name of student is %s and his roll no is %d",s1.studentname , s1.studentroll);
    
    
}