#include <stdio.h>

struct employee
{
    int id;
    char name[50];
    float salary;
};

int main()
{
    struct employee e[5];
    int i, search, found = 0;

    for(i = 0; i < 5; i++)
    {
        printf("Enter employee ID: ");
        scanf("%d", &e[i].id);

        printf("Enter employee name: ");
        scanf("%s", e[i].name);

        printf("Enter employee salary: ");
        scanf("%f", &e[i].salary);
    }

    printf("Enter employee ID to search: ");
    scanf("%d", &search);

    for(i = 0; i < 5; i++)
    {
        if(e[i].id == search)
        {
            printf("\nEmployee Details\n");
            printf("ID = %d\n", e[i].id);
            printf("Name = %s\n", e[i].name);
            printf("Salary = %.2f", e[i].salary);

            found = 1;
            break;
        }
    }

    if(found == 0)
        printf("Employee not found");

    return 0;
}