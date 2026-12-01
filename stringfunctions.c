#include <stdio.h>
#include <string.h>

int main()
{
    char str1[100], str2[100], result[200];
    int choice;

    do
    {
        printf("\n----- STRING OPERATIONS MENU -----\n");
        printf("1. Find Length (strlen)\n");
        printf("2. Concatenate Strings (strcat)\n");
        printf("3. Copy String (strcpy)\n");
        printf("4. Compare Strings (strcmp)\n");
        printf("5. Reverse String (strrev)\n");
        printf("6. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                printf("Enter a string: ");
                scanf(" %99[^\n]", str1);

                printf("Length of string = %d", (int)strlen(str1));
                break;

            case 2:
                printf("Enter first string: ");
                scanf(" %99[^\n]", str1);

                printf("Enter second string: ");
                scanf(" %99[^\n]", str2);

                strcpy(result, str1);
                strcat(result, str2);

                printf("Concatenated string = %s", result);
                break;

            case 3:
                printf("Enter a string: ");
                scanf(" %99[^\n]", str1);

                strcpy(result, str1);

                printf("Copied string = %s", result);
                break;

            case 4:
                printf("Enter first string: ");
                scanf(" %99[^\n]", str1);

                printf("Enter second string: ");
                scanf(" %99[^\n]", str2);

                if(strcmp(str1, str2) == 0)
                    printf("Both strings are equal.");
                else
                    printf("Both strings are not equal.");
                break;

            case 5:
                printf("Enter a string: ");
                scanf(" %99[^\n]", str1);

                for(int i = 0, j = strlen(str1) - 1;
                    i < j; i++, j--)
                {
                    char temp = str1[i];
                    str1[i] = str1[j];
                    str1[j] = temp;
                }

                printf("Reversed string = %s", str1);
                break;

            case 6:
                printf("Exiting program...");
                break;

            default:
                printf("Invalid choice! Please try again.");
        }

    } while(choice != 6);

    return 0;
}
