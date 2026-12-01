#include <stdio.h>

// Function to check prime number
int isPrime(int n)
{
    int i;

    if (n <= 1)
    {
        return 0;
    }

    for (i = 2; i * i <= n; i++)
    {
        if (n % i == 0)
        {
            return 0;
        }
    }

    return 1;
}

int main()
{
    int num;

    // Taking input
    printf("Enter a number: ");
    scanf("%d", &num);

    // Calling the function
    if (isPrime(num))
    {
        printf("%d is a Prime Number.\n", num);
    }
    else
    {
        printf("%d is not a Prime Number.\n", num);
    }

    return 0;
}
