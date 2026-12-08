#include <stdio.h>
int main(void) {
    int n, i = 1;
    long long s = 0;
    printf("n: ");
    if (scanf("%d",&n) != 1 || n < 0) return 1;
    while (i <= n)s += i++;
    printf("sum=%lld\n", s);
    return 0;
}
