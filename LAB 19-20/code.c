#include <stdio.h>
int main(void) {
    float m;
    char g;
    printf("Marks: ");
    if (scanf("%f",&m) != 1 || m < 0 || m > 100) return 1;
    if (m >= 90)g ='A';
    else if (m >= 80)g ='B';
    else if (m >= 70)g ='C';
    else if (m >= 60)g ='D';
    else g ='F';
    printf("Grade %c: ", g);
    switch (g) {
        case'A':puts("Excellent");
        break;
        case'B':puts("Very good");
        break;
        case'C':puts("Good");
        break;
        case'D':puts("Pass");
        break;
        default:puts("Needs improvement");
    }
    return 0;
}
