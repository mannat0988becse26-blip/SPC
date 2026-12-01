#include <stdio.h>

int main()
{
    int i = 0;

    // Demonstrating break, continue and goto
    while (i < 10)
    {
        i++;

        // Continue statement
        if (i == 3)
        {
            continue;
        }

        // Break statement
        if (i == 8)
        {
            break;
        }

        // Goto statement
        if (i == 5)
        {
            goto skip;
        }

        printf("%d ", i);

        skip:
        ;
    }

    printf("\nLoop terminated.\n");

    return 0;
}
