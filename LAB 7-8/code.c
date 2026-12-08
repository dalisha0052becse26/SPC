#include <stdio.h>
int main(void) {
    char name[80];
    int age;
    float m[3];
    printf("Name: ");
    scanf("%79s", name);
    printf("Age: ");
    scanf("%d",&age);
    printf("Three marks: ");
    scanf("%f%f%f",&m[0],&m[1],&m[2]);
    printf("%s age %d; marks %.1f %.1f %.1f; total %.1f\n", name, age, m[0], m[1], m[2], m[0] + m[1] + m[2]);
    return 0;
}
