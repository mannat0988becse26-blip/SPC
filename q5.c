#include <stdio.h>

int main() {
    int p1, p2;
    scanf("%d%d", &p1, &p2);
    p1>p2 ? printf("%d", p2) : 
    p1<p2 ? printf("%d", p1) : 
    printf("Enter different values");
    return 0;
}