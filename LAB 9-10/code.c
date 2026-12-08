#include <stdio.h>
int global_value = 7;
int main(void) {
    int n = 12;
    float f = 2.5f;
    char c ='A';
    const int year = 2026;
    printf("%d %.1f %c %d %d\n", n, f, c, year, global_value);
    return 0;
}
