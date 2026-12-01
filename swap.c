#include <stdio.h>

// Function to swap two numbers
void swap(int *a, int *b)
{
    int temp;

    temp = *a;
    *a = *b;
    *b = temp;
}

int main()
{
    int num1, num2;

    // Taking input
    printf("Enter first number: ");
    scanf("%d", &num1);

    printf("Enter second number: ");
    scanf("%d", &num2);

    // Displaying values before swapping
    printf("\nBefore Swapping:\n");
    printf("First Number = %d\n", num1);
    printf("Second Number = %d\n", num2);

    // Calling swap function
    swap(&num1, &num2);

    // Displaying values after swapping
    printf("\nAfter Swapping:\n");
    printf("First Number = %d\n", num1);
    printf("Second Number = %d\n", num2);

    return 0;
}
