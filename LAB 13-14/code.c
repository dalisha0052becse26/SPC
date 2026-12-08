#include <stdio.h>
int main(void) {
    int a = 12, b = 5, x = 4;
    printf("%d %d %d %d\n", a + b, a - b, a * b, a / b);
    printf("%d %d %d\n", a > b, a == b, (a > b) && (b > 0));
    x += 3;
    printf("%d ", x++);
    printf("%d ", x--);
    printf("%d %d %d\n", a & b, a | b, a ^ b);
    return 0;
}
