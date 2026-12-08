#include <stdio.h>
int main(void) {
    unsigned long long a = 0, b = 1;
    for (int i = 0; i < 10; i++) {
        printf("%llu%c", a, i == 9?'\n':' ');
        unsigned long long z = a + b;
        a = b;
        b = z;
    }
    int n;
    long long s = 0;
    printf("N: ");
    if (scanf("%d",&n) != 1 || n < 0) return 1;
    for (int i = 1; i <= n; i++) {
        if (i % 2)continue;
        s += i;
    }
    printf("even sum=%lld\nbreak: ", s);
    for (int i = 1; i <= 10; i++) {
        if (i == 5)break;
        printf("%d ", i);
    }
    puts("\ngoto:");
    int k = 1;
    again: printf("%d ", k++);
    if (k <= 3)goto again;
    puts("");
    return 0;
}
