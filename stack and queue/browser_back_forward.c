#include <stdio.h>
#include <string.h>

#define MAX 50

char backStack[MAX][100];
char forwardStack[MAX][100];

int topBack = -1;
int topForward = -1;

char currentPage[100] = "Home";

void push(char stack[MAX][100], int *top, char page[])
{
    if (*top < MAX - 1)
    {
        strcpy(stack[++(*top)], page);
    }
}

void pop(char stack[MAX][100], int *top, char page[])
{
    if (*top >= 0)
    {
        strcpy(page, stack[(*top)--]);
    }
}

void visitPage(char page[])
{
    push(backStack, &topBack, currentPage);
    strcpy(currentPage, page);
    topForward = -1;

    printf("Visited: %s\n", currentPage);
}

void goBack()
{
    if (topBack == -1)
    {
        printf("No previous page!\n");
        return;
    }

    push(forwardStack, &topForward, currentPage);
    pop(backStack, &topBack, currentPage);

    printf("Current Page: %s\n", currentPage);
}

void goForward()
{
    if (topForward == -1)
    {
        printf("No forward page!\n");
        return;
    }

    push(backStack, &topBack, currentPage);
    pop(forwardStack, &topForward, currentPage);

    printf("Current Page: %s\n", currentPage);
}

void displayPage()
{
    printf("Current Page: %s\n", currentPage);
}

int main()
{
    int choice;
    char page[100];

    do
    {
        printf("\n--- Browser Navigation ---\n");
        printf("1. Visit New Page\n");
        printf("2. Go Back\n");
        printf("3. Go Forward\n");
        printf("4. Display Current Page\n");
        printf("5. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                printf("Enter page name: ");
                scanf("%99s", page);
                visitPage(page);
                break;

            case 2:
                goBack();
                break;

            case 3:
                goForward();
                break;

            case 4:
                displayPage();
                break;

            case 5:
                printf("Exiting Browser Navigation.\n");
                break;

            default:
                printf("Invalid choice!\n");
        }

    } while (choice != 5);

    return 0;
}
