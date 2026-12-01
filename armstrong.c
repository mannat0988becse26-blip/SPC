#include <stdio.h>
#include <math.h>

int main()
{
    int num, originalNum, temp;
    int digit, count = 0;
    int sum = 0;

    // Taking input from the user
    printf("Enter a number: ");
    scanf("%d", &num);

    originalNum = num;
    temp = num;

    // Counting the number of digits
    for (; temp > 0; temp = temp / 10)
    {
        count++;
    }

    temp = num;

    // Calculating Armstrong number
    for (; temp > 0; temp = temp / 10)
    {
        digit = temp % 10;
        sum = sum + (int)pow(digit, count);
    }

    // Checking whether the number is Armstrong or not
    if (sum == originalNum && originalNum >= 0)
    {
        printf("%d is an Armstrong number.\n", originalNum);
    }
    else
    {
        printf("%d is not an Armstrong number.\n", originalNum);
    }

    return 0;
}
