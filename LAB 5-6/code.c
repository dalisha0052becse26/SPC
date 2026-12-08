#include <stdio.h>
#define PI 3.14159
#define SQUARE(x) ((x)*(x))
int main(void) {
    printf("PI=%.5f square=%d\n", PI, SQUARE(5));
    return 0;
}
