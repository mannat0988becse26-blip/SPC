#include <stdio.h>
#include <stdbool.h>
int main() {
     int n1, n2;
     scanf("%d%d", &n1, &n2);
     int n3 = n1 + n2;
     bool b = (n3%2==0? true : false);
    printf("%d", b);
    return 0;
}