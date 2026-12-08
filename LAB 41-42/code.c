#include <stdio.h>
int value = 42;
void show(void) {
    auto int a = 1;
    static int calls = 0;
    register int r = 3;
    calls++;
    printf("auto=%d register=%d static=%d\n", a, r, calls);
}
int main(void) {
    extern int value;
    show();
    show();
    printf("extern=%d\n", value);
    return 0;
}
