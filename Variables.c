#include <stdio.h>

// Global variable
int globalValue = 100;

int main()
{
    // Declaring variables of different data types
    int studentAge = 18;
    float studentMarks = 89.5;
    char studentGrade = 'A';

    // Declaring a constant
    const float PI = 3.14;

    // Displaying variable values
    printf("Integer Value (Age): %d\n", studentAge);
    printf("Float Value (Marks): %.2f\n", studentMarks);
    printf("Character Value (Grade): %c\n", studentGrade);
    printf("Constant Value (PI): %.2f\n", PI);

    // Displaying global variable
    printf("Global Variable: %d\n", globalValue);

    // Demonstrating local scope
    {
        int localValue = 50;
        printf("Local Variable: %d\n", localValue);
    }

    return 0;
}
