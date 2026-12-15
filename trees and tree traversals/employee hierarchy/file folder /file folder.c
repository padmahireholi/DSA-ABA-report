#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX 50

struct Node
{
    char name[50];
    int isFile;
    struct Node *child[MAX];
    int count;
};

struct Node* createNode(char name[], int isFile)
{
    struct Node *newNode =
        (struct Node*)malloc(sizeof(struct Node));

    strcpy(newNode->name, name);
    newNode->isFile = isFile;
    newNode->count = 0;

    return newNode;
}

void addNode(struct Node *parent, int isFile)
{
    char name[50];

    if (parent->count == MAX)
    {
        printf("Folder is full!\n");
        return;
    }

    printf("Enter name: ");
    scanf(" %49[^\n]", name);

    parent->child[parent->count] =
        createNode(name, isFile);

    parent->count++;

    printf("Added successfully!\n");
}

void display(struct Node *root, int level)
{
    if (root == NULL)
        return;

    for (int i = 0; i < level; i++)
        printf("   ");

    printf("|-- %s%s\n", root->name,
           root->isFile ? " (File)" : "/");

    for (int i = 0; i < root->count; i++)
        display(root->child[i], level + 1);
}

void preorder(struct Node *root)
{
    if (root == NULL)
        return;

    printf("%s ", root->name);

    for (int i = 0; i < root->count; i++)
        preorder(root->child[i]);
}

void postorder(struct Node *root)
{
    if (root == NULL)
        return;

    for (int i = 0; i < root->count; i++)
        postorder(root->child[i]);

    printf("%s ", root->name);
}

int main()
{
    struct Node *root;
    int choice;

    root = createNode("Root", 0);

    do
    {
        printf("\n--- FILE AND FOLDER MANAGEMENT ---\n");
        printf("1. Create Folder\n");
        printf("2. Add File\n");
        printf("3. Display Folder Structure\n");
        printf("4. Preorder Traversal\n");
        printf("5. Postorder Traversal\n");
        printf("6. Exit\n");

        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                addNode(root, 0);
                break;

            case 2:
                addNode(root, 1);
                break;

            case 3:
                display(root, 0);
                break;

            case 4:
                printf("Preorder: ");
                preorder(root);
                printf("\n");
                break;

            case 5:
                printf("Postorder: ");
                postorder(root);
                printf("\n");
                break;

            case 6:
                printf("Program terminated.\n");
                break;

            default:
                printf("Invalid choice!\n");
        }

    } while (choice != 6);

    return 0;
}
