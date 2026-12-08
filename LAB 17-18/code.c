#include <stdio.h>
#include <math.h>
int main(void) {
    double u, a, t, b, c, p;
    printf("Enter u a t b c p: ");
    if (scanf("%lf%lf%lf%lf%lf%lf",&u,&a,&t,&b,&c,&p) != 6 || b < 0) return 1;
    printf("V=%.2f S=%.2f T=%.2f H=%.2f\n", u + a * t, u * t + 0.5 * a * t * t, 2 * a + sqrt(b) + 9 * c, sqrt(b * b + p * p));
    return 0;
}
