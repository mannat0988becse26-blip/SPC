#include <stdio.h>

int main()
{
    int a = 25, b = 40, c = 30;
    int max;

    // Finding maximum using ternary operator
    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);

    printf("First Number = %d\n", a);
    printf("Second Number = %d\n", b);
    printf("Third Number = %d\n", c);
    printf("Maximum Number = %d\n", max);

    // Demonstrating type casting
    int num = 10;
    float decimal = 15.75;
    char ch = 'A';

    printf("\n----- Type Casting -----\n");

    // Integer to float
    float intToFloat = (float)num;
    printf("Integer to Float = %.2f\n", intToFloat);

    // Float to integer
    int floatToInt = (int)decimal;
    printf("Float to Integer = %d\n", floatToInt);

    // Character to integer
    int charToInt = (int)ch;
    printf("Character to Integer = %d\n", charToInt);

    // Integer to character
    int value = 66;
    char intToChar = (char)value;
    printf("Integer to Character = %c\n", intToChar);

    return 0;
}
