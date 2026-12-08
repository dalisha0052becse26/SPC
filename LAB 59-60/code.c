#include <stdio.h>
#include <string.h>
int main(void) {
    char a[200], b[100], copy[200];
    printf("Two words: ");
    if (scanf("%199s%99s", a, b) != 2) return 1;
    printf("length=%zu\n", strlen(a));
    strcpy(copy, a);
    if (strlen(copy) + strlen(b) + 1 > sizeof copy) return 1;
    strcat(copy, b);
    printf("joined=%s comparison=%d\n", copy, strcmp(a, b));
    size_t n = strlen(a);
    for (size_t i = 0; i < n / 2; i++) {
        char t = a[i];
        a[i] = a[n - 1 - i];
        a[n - 1 - i] = t;
    }
    printf("reverse=%s\n", a);
    return 0;
}
