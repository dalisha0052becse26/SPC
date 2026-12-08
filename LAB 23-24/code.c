#include <stdio.h>
int main(void) {
    int n, t, d = 0;
    long long s = 0;
    printf("Nonnegative integer: ");
    if (scanf("%d",&n) != 1 || n < 0) return 1;
    t = n;
    do {
        d++;
        t /= 10;
    }
    while (t);
    t = n;
    do {
        int x = t % 10, p = 1;
        for (int i = 0; i < d; i++)p *= x;
        s += p;
        t /= 10;
    }
    while (t);
    printf("%s\n", s == n?"Armstrong":"Not Armstrong");
    return 0;
}
