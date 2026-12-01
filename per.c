#include <stdio.h>

int main() {
    const double total = 100;
    int present;
    scanf("%d", &present);
    printf("%f", present/total * 100);
    return 0;
}