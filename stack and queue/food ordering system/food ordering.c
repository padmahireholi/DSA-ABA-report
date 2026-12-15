#include <stdio.h>
#include <string.h>

#define MAX 50

char orders[MAX][100];
int front = -1, rear = -1;

void placeOrder()
{
    char item[100];

    if (rear == MAX - 1)
    {
        printf("Order queue is full!\n");
        return;
    }

    printf("Enter food order: ");
    scanf(" %99[^\n]", item);

    if (front == -1)
        front = 0;

    rear++;
    strcpy(orders[rear], item);

    printf("Order placed successfully!\n");
}

void completeOrder()
{
    if (front == -1 || front > rear)
    {
        printf("No pending orders!\n");
        return;
    }

    printf("Completed Order: %s\n", orders[front]);
    front++;

    if (front > rear)
    {
        front = rear = -1;
    }
}

void displayOrders()
{
    int i;

    if (front == -1)
    {
        printf("No pending orders!\n");
        return;
    }

    printf("\nPending Orders:\n");

    for (i = front; i <= rear; i++)
    {
        printf("%d. %s\n", i - front + 1, orders[i]);
    }
}

int main()
{
    int choice;

    do
    {
        printf("\n--- FOOD ORDERING SYSTEM ---\n");
        printf("1. Place Order\n");
        printf("2. Complete Order\n");
        printf("3. Display Pending Orders\n");
        printf("4. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                placeOrder();
                break;

            case 2:
                completeOrder();
                break;

            case 3:
                displayOrders();
                break;

            case 4:
                printf("Thank you!\n");
                break;

            default:
                printf("Invalid choice!\n");
        }

    } while (choice != 4);

    return 0;
}
