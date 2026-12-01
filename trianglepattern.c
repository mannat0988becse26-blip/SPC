#include <stdio.h>

int main()
{
    int i, j;

    // Pattern (a): Left-aligned triangle
    printf("Pattern (a):\n");

    for (i = 1; i <= 6; i++)
    {
        for (j = 1; j <= i; j++)
        {
            printf("* ");
        }
        printf("\n");
    }

    // Pattern (b): Right-aligned triangle
    printf("\nPattern (b):\n");

    for (i = 1; i <= 6; i++)
    {
        for (j = 1; j <= 6 - i; j++)
        {
            printf("  ");
        }

        for (j = 1; j <= i; j++)
        {
            printf("* ");
        }

        printf("\n");
    }

    return 0;
}
