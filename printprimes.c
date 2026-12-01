#include <stdio.h>

// Function to check whether a number is prime
int isPrime(int num)
{
    int i;

    if (num <= 1)
    {
        return 0;
    }

    for (i = 2; i * i <= num; i++)
    {
        if (num % i == 0)
        {
            return 0;
        }
    }

    return 1;
}

int main()
{
    int start, end, i;

    // Taking interval input
    printf("Enter the starting interval: ");
    scanf("%d", &start);

    printf("Enter the ending interval: ");
    scanf("%d", &end);

    // Displaying prime numbers
    printf("Prime numbers between %d and %d are:\n", start, end);

    for (i = start; i <= end; i++)
    {
        if (isPrime(i))
        {
            printf("%d ", i);
        }
    }

    return 0;
