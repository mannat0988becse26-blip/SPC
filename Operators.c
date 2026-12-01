#include <stdio.h>

int main()
{
    int a = 10, b = 5;
    int x = 10, y = 5;

    // Arithmetic Operators
    printf("----- Arithmetic Operators -----\n");
    printf("Addition = %d\n", a + b);
    printf("Subtraction = %d\n", a - b);
    printf("Multiplication = %d\n", a * b);
    printf("Division = %d\n", a / b);
    printf("Modulus = %d\n", a % b);

    // Relational Operators
    printf("\n----- Relational Operators -----\n");
    printf("a == b : %d\n", a == b);
    printf("a != b : %d\n", a != b);
    printf("a > b : %d\n", a > b);
    printf("a < b : %d\n", a < b);
    printf("a >= b : %d\n", a >= b);
    printf("a <= b : %d\n", a <= b);

    // Logical Operators
    printf("\n----- Logical Operators -----\n");
    printf("a > 5 && b < 10 : %d\n", a > 5 && b < 10);
    printf("a < 5 || b < 10 : %d\n", a < 5 || b < 10);
    printf("!(a > b) : %d\n", !(a > b));

    // Assignment Operators
    printf("\n----- Assignment Operators -----\n");
    printf("Initial x = %d\n", x);
    x += 5;
    printf("After x += 5 : %d\n", x);
    x -= 3;
    printf("After x -= 3 : %d\n", x);
    x *= 2;
    printf("After x *= 2 : %d\n", x);
    x /= 4;
    printf("After x /= 4 : %d\n", x);

    // Increment and Decrement Operators
    printf("\n----- Increment/Decrement Operators -----\n");
    printf("Initial y = %d\n", y);
    printf("Pre-increment ++y = %d\n", ++y);
    printf("Post-increment y++ = %d\n", y++);
    printf("Value after post-increment = %d\n", y);
    printf("Pre-decrement --y = %d\n", --y);
    printf("Post-decrement y-- = %d\n", y--);
    printf("Value after post-decrement = %d\n", y);

    // Bitwise Operators
    printf("\n----- Bitwise Operators -----\n");
    printf("Bitwise AND (a & b) = %d\n", a & b);
    printf("Bitwise OR (a | b) = %d\n", a | b);
    printf("Bitwise XOR (a ^ b) = %d\n", a ^ b);
    printf("Bitwise NOT (~b) = %d\n", ~b);
    printf("Left Shift (b << 1) = %d\n", b << 1);
    printf("Right Shift (a >> 1) = %d\n", a >> 1);

    return 0;
}
