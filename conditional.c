#include <stdio.h>

int main()
{
    int marks;
    char grade;

    // Taking marks as input
    printf("Enter your marks (0-100): ");
    scanf("%d", &marks);

    // Checking marks and assigning grades
    if (marks < 0 || marks > 100)
    {
        printf("Invalid marks! Please enter marks between 0 and 100.\n");
        return 0;
    }
    else if (marks >= 90)
    {
        grade = 'A';
    }
    else if (marks >= 80)
    {
        grade = 'B';
    }
    else if (marks >= 70)
    {
        grade = 'C';
    }
    else if (marks >= 60)
    {
        grade = 'D';
    }
    else if (marks >= 40)
    {
        grade = 'E';
    }
    else
    {
        grade = 'F';
    }

    // Displaying grade
    printf("\nYour Marks = %d\n", marks);
    printf("Your Grade = %c\n", grade);

    // Displaying remarks using switch-case
    printf("Remarks: ");

    switch (grade)
    {
        case 'A':
            printf("Excellent Performance!\n");
            break;

        case 'B':
            printf("Very Good!\n");
            break;

        case 'C':
            printf("Good Performance!\n");
            break;

        case 'D':
            printf("Satisfactory Performance!\n");
            break;

        case 'E':
            printf("Passed!\n");
            break;

        case 'F':
            printf("Needs Improvement.\n");
            break;

        default:
            printf("Invalid Grade.\n");
    }

    return 0;
}
