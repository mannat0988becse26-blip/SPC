#include <stdio.h>

int main()
{
    int n, i, sum = 0;

    // Taking input from the user
    printf("Enter the value of N: ");
    scanf("%d", &n);

    // Calculating sum of even numbers
    for (i = 2; i <= n; i += 2)
    {
        sum = sum + i;
    }

    // Displaying the result
    printf("Sum of even numbers up to %d = %d\n", n, sum);

    return 0;
}
