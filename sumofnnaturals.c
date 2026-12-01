Step 1: Open Code::Blocks and create a new C source file.
Step 2: Write the following C program:
#include <stdio.h>

int main()
{
    int n, i = 1, sum = 0;

    // Taking input from the user
    printf("Enter the value of n: ");
    scanf("%d", &n);

    // Calculating sum using while loop
    while (i <= n)
    {
        sum = sum + i;
        i++;
    }

    // Displaying the result
    printf("Sum of first %d natural numbers = %d\n", n, sum);

    return 0;
}
