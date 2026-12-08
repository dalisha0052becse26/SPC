#include <stdio.h>
#include <ctype.h>
int main(void) {
    char c;
    int n;
    printf("Letter: ");
    if (scanf(" %c",&c) != 1) return 1;
    switch (tolower((unsigned char)c)) {
        case'a':case'e':case'i':case'o':case'u':puts("Vowel");
        break;
        default:puts("Consonant");
    }
    printf("Integer: ");
    if (scanf("%d",&n) != 1) return 1;
    switch ((n > 0) - (n < 0)) {
        case 1:puts("Positive");
        break;
        case - 1:puts("Negative");
        break;
        default:puts("Zero");
    }
    return 0;
}
