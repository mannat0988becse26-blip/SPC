#include <stdio.h>

// Global variable declaration
int globalVar = 100;

// Function to demonstrate static variable
void displayStatic()
{
    static int count = 0;

    count++;

    printf("Static variable count = %d\n", count);
}

int main()
{
    // Demonstrating auto variable
    auto int a = 10;

    // Demonstrating register variable
    register int r = 20;

    // Demonstrating extern variable
    extern int globalVar;

    printf("Auto variable = %d\n", a);
    printf("Register variable = %d\n", r);
    printf("Extern variable = %d\n", globalVar);

    // Demonstrating static variable
    printf("\nStatic Variable Demonstration:\n");

    displayStatic();
    displayStatic();
    displayStatic();

    return 0;
}
