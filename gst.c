#include <stdio.h>
const double gst = 0.18;
int main() {
    double price;
    scanf("%lf", &price);
    double interest = price * gst;
    printf("%.2f", (price + interest));
    return 0;
}