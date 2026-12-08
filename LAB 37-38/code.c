#include <stdio.h>
int prime(int n) {
    if (n < 2) return 0;
    for (int d = 2; d <= n / d; d++) if (n % d == 0) return 0;
    return 1;
}
int main(void) {
    int a, b;
    printf("Interval: ");
    if (scanf("%d%d",&a,&b) != 2 || a > b) return 1;
    for (int n = a; n <= b; n++) if (prime(n)) printf("%d ", n);
    puts("");
    return 0;
}
