#include <stdio.h>
int main(void) {
    short s = 2;
    unsigned int u = 4;
    long l = 8;
    float f = 1.5f;
    double d = 2.5;
    char c ='C';
    printf("%zu %zu %zu %zu %zu %zu\n", sizeof s, sizeof u, sizeof l, sizeof f, sizeof d, sizeof c);
    printf("sum=%.1f\n", f + d);
    return 0;
}
