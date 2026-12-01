#include <stdio.h>

struct Employee
{
    int id;
    char name[50];
    float salary[3];
};

int main()
{
    struct Employee e[5];
    int i, j;

    for(i = 0; i < 5; i++)
    {
        printf("\nEnter details of employee %d:\n", i + 1);

        printf("Enter ID: ");
        scanf("%d", &e[i].id);

        printf("Enter Name: ");
        scanf(" %49[^\n]", e[i].name);

        for(j = 0; j < 3; j++)
        {
            printf("Enter salary for month %d: ", j + 1);
            scanf("%f", &e[i].salary[j]);
        }
    }

    printf("\n----- Employee Details -----\n");

    for(i = 0; i < 5; i++)
    {
        printf("\nEmployee %d\n", i + 1);
        printf("ID: %d\n", e[i].id);
        printf("Name: %s\n", e[i].name);

        for(j = 0; j < 3; j++)
        {
            printf("Salary for month %d: %.2f\n",
                   j + 1, e[i].salary[j]);
        }
    }

    return 0;
}
