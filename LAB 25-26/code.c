#include <stdio.h>
int main(void) {
    long long n, t, r = 0;
    int d = 0;
    printf("Integer: ");
    if (scanf("%lld",&n) != 1) return 1;
    t = n;
    do {
        r = r * 10 + t % 10;
        t /= 10;
        d++;
    }
    while (t);
    printf("digits=%d reverse=%lld\n", d, r);
    return 0;
}
