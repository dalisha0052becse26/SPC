#include <stdio.h>
unsigned long long fact(unsigned n) {
    unsigned long long r = 1;
    for (unsigned i = 2; i <= n; i++)r *= i;
    return r;
}
int prime(int n) {
    if (n < 2) return 0;
    for (int d = 2; d <= n / d; d++) if (n % d == 0) return 0;
    return 1;
}
void swap(int * a, int * b) {
    int t = * a;
    * a = * b;
    * b = t;
}
int main(void) {
    unsigned n;
    int p, a, b;
    printf("n (0-20): ");
    if (scanf("%u",&n) != 1 || n > 20) return 1;
    printf("factorial=%llu\nPrime test value: ", fact(n));
    if (scanf("%d",&p) != 1) return 1;
    printf("%s\nTwo values: ", prime(p)?"prime":"not prime");
    if (scanf("%d%d",&a,&b) != 2) return 1;
    swap(&a,&b);
    printf("swapped=%d %d\n", a, b);
    return 0;
}
