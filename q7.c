#include <stdio.h>

int main() {
    int a,b;
    scanf("%d", a);
    scanf("%d", b);
    double c = (double)a;
    double d = (double)b;
    double result = c / d;
    printf("%lf", result);
    return 0;
}