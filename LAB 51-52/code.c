#include <stdio.h>
typedef struct {
    int roll;
    char name[80];
    float marks;
}
Student;
int main(void) {
    Student s[100];
    int n;
    printf("Students (1-100): ");
    if (scanf("%d",&n) != 1 || n < 1 || n > 100) return 1;
    for (int i = 0; i < n; i++) {
        printf("Roll name marks: ");
        if (scanf("%d%79s%f",&s[i].roll, s[i].name,&s[i].marks) != 3) return 1;
    }
    for (int i = 0; i < n; i++) printf("%d %s %.2f\n", s[i].roll, s[i].name, s[i].marks);
    return 0;
}
