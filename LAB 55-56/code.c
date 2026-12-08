#include <stdio.h>
typedef struct {
    double real, imag;
}
Complex;
int main(void) {
    Complex a, b, s;
    printf("First real imaginary: ");
    if (scanf("%lf%lf",&a.real,&a.imag) != 2) return 1;
    printf("Second real imaginary: ");
    if (scanf("%lf%lf",&b.real,&b.imag) != 2) return 1;
    s.real = a.real + b.real;
    s.imag = a.imag + b.imag;
    printf("%.2f %+.2fi\n", s.real, s.imag);
    return 0;
}
