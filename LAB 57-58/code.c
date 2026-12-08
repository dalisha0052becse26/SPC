#include <stdio.h>
typedef struct {
    int id;
    char name[50];
    double salary;
    int count;
    char skills[5][40];
}
Employee;
int main(void) {
    Employee e[5];
    for (int i = 0; i < 5; i++) {
        printf("ID name salary: ");
        if (scanf("%d%49s%lf",&e[i].id, e[i].name,&e[i].salary) != 3) return 1;
        printf("Skill count (0-5): ");
        if (scanf("%d",&e[i].count) != 1 || e[i].count < 0 || e[i].count > 5) return 1;
        for (int j = 0; j < e[i].count; j++) if (scanf("%39s", e[i].skills[j]) != 1) return 1;
    }
    for (int i = 0; i < 5; i++) {
        printf("%d %s %.2f skills:", e[i].id, e[i].name, e[i].salary);
        for (int j = 0; j < e[i].count; j++) printf(" %s", e[i].skills[j]);
        puts("");
    }
    return 0;
}
