#include <stdio.h>
#include <string.h>

#define MAX 50

struct Employee
{
    char name[50];
    int parent;
};

struct Employee emp[MAX];
int count = 0;

void addEmployee()
{
    char manager[50];

    if (count == MAX)
    {
        printf("Employee limit reached!\n");
        return;
    }

    if (count == 0)
    {
        printf("Enter top-level manager name: ");
        scanf(" %49[^\n]", emp[0].name);
        emp[0].parent = -1;
        count++;
        printf("Manager added successfully!\n");
        return;
    }

    printf("Enter employee name: ");
    scanf(" %49[^\n]", emp[count].name);

    printf("Enter manager name: ");
    scanf(" %49[^\n]", manager);

    int i;
    for (i = 0; i < count; i++)
    {
        if (strcmp(emp[i].name, manager) == 0)
            break;
    }

    if (i == count)
    {
        printf("Manager not found!\n");
        return;
    }

    emp[count].parent = i;
    count++;

    printf("Employee added successfully!\n");
}

void displayHierarchy(int parent, int level)
{
    int i, j;

    for (i = 0; i < count; i++)
    {
        if (emp[i].parent == parent)
        {
            for (j = 0; j < level; j++)
                printf("   ");

            printf("|-- %s\n", emp[i].name);

            displayHierarchy(i, level + 1);
        }
    }
}

int main()
{
    int choice;

    do
    {
        printf("\n--- EMPLOYEE ORGANIZATIONAL HIERARCHY ---\n");
        printf("1. Add Employee\n");
        printf("2. Display Hierarchy\n");
        printf("3. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                addEmployee();
                break;

            case 2:
                if (count == 0)
                    printf("No employees available!\n");
                else
                {
                    printf("\nEmployee Hierarchy:\n");
                    printf("%s\n", emp[0].name);
                    displayHierarchy(0, 1);
                }
                break;

            case 3:
                printf("Program terminated.\n");
                break;

            default:
                printf("Invalid choice!\n");
        }

    } while (choice != 3);

    return 0;
}
