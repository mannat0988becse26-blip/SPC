#include <stdio.h>

int main() {
    int marks;
    scanf("%d", &marks);
    marks += 5;
    int *m = &marks;
    printf("%d\n", *m);
    printf("%p\n", m);
    printf("%p", &m);
    return 0;
}