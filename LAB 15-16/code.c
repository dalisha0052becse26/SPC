#include <stdio.h>
int main(void) {
    int a, b, c;
    printf("Enter three integers: ");
    if (scanf("%d%d%d",&a,&b,&c) != 3) return 1;
    int m = a > b?(a > c?a:c):(b > c?b:c);
    printf("max=%d cast=%.2f char=%c\n", m, (float)7 / 2, (char)('A'+ 2));
    return 0;
}
