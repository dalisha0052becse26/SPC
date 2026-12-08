#include <stdio.h>
typedef struct {
    int feet;
    double inches;
}
Distance;
int main(void) {
    Distance a, b, s;
    printf("First feet inches: ");
    if (scanf("%d%lf",&a.feet,&a.inches) != 2) return 1;
    printf("Second feet inches: ");
    if (scanf("%d%lf",&b.feet,&b.inches) != 2) return 1;
    s.feet = a.feet + b.feet;
    s.inches = a.inches + b.inches;
    s.feet += (int)(s.inches / 12);
    s.inches -= 12 * (int)(s.inches / 12);
    printf("%d feet %.2f inches\n", s.feet, s.inches);
    return 0;
}
