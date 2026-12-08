#include <stdio.h>
int main(void) {
    int n, m[100], sum = 0, hi = 0, lo = 100;
    printf("Students (1-100): ");
    if (scanf("%d",&n) != 1 || n < 1 || n > 100) return 1;
    for (int i = 0; i < n; i++) {
        if (scanf("%d",&m[i]) != 1 || m[i] < 0 || m[i] > 100) return 1;
        sum += m[i];
        if (m[i] > hi)hi = m[i];
        if (m[i] < lo)lo = m[i];
    }
    printf("total=%d average=%.2f high=%d low=%d\n", sum, (double)sum / n, hi, lo);
    int r, c, a[20][20], b[20][20];
    printf("Matrix rows cols (max 20): ");
    if (scanf("%d%d",&r,&c) != 2 || r < 1 || r > 20 || c < 1 || c > 20) return 1;
    for (int i = 0; i < r; i++) for (int j = 0; j < c; j++) scanf("%d",&a[i][j]);
    for (int i = 0; i < r; i++) for (int j = 0; j < c; j++) scanf("%d",&b[i][j]);
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) printf("%d ", a[i][j] + b[i][j]);
        puts("");
    }
    return 0;
}
