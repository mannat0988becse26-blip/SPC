#include <stdio.h>

int main()
{
    int n, i;
    int first = 0, second = 1, next;

    // Taking input from the user
    printf("Enter the number of terms: ");
    scanf("%d", &n);

    // Generating Fibonacci series
    printf("Fibonacci Series: ");

    for (i = 1; i <= n; i++)
    {
        printf("%d ", first);

        next = first + second;
        first = second;
        second = next;
    }

    return 0;
}
