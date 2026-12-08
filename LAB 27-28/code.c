#include <stdio.h>
int main(void) {
    int n;
    unsigned long long a = 0, b = 1;
    printf("Number of terms (1-93): ");
    if (scanf("%d",&n) != 1 || n < 1 || n > 93) return 1;
    for (int i = 0; i < n; i++) {
        printf("%llu%c", a, i == n - 1?'\n':' ');
        unsigned long long z = a + b;
        a = b;
        b = z;
    }
    return 0;
}
