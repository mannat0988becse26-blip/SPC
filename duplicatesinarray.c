#include <stdio.h>

int main()
{
    int arr[100], n, i, j, found = 0;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");

    for(i = 0; i < n; i++)
    {
        scanf("%d", &arr[i]);
    }

    printf("Duplicate elements are: ");

    for(i = 0; i < n; i++)
    {
        for(j = i + 1; j < n; j++)
        {
            if(arr[i] == arr[j])
            {
                int alreadyPrinted = 0;

                for(int k = 0; k < i; k++)
                {
                    if(arr[k] == arr[i])
                    {
                        alreadyPrinted = 1;
                        break;
                    }
                }

                if(alreadyPrinted == 0)
                {
                    printf("%d ", arr[i]);
                    found = 1;
                }

                break;
            }
        }
    }

    if(found == 0)
    {
        printf("No duplicates found.");
    }

    return 0;
}
