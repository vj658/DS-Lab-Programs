#include <stdio.h>
#include <stdlib.h>

struct QueueNode {
    int data;
    struct QueueNode *next;
};

struct QueueNode *front = NULL;
struct QueueNode *rear = NULL;

void enqueue(int value)
{
    struct QueueNode *newNode;
    newNode = (struct QueueNode *)malloc(sizeof(struct QueueNode));
    if (newNode == NULL)
    {
        printf("Queue overflow\n");
        return;
    }
    newNode->data = value;
    newNode->next = NULL;
    if (front == NULL)
    {
        front = rear = newNode;
    }
    else
    {
        rear->next = newNode;
        rear = newNode;
    }
    printf("%d is inserted\n", value);
}

void dequeue()
{
    struct QueueNode *temp;
    if (front == NULL)
    {
        printf("Underflow\n");
        return;
    }
    temp = front;
    printf("%d deleted from queue\n", front->data);
    front = front->next;
    if (front == NULL)
    {
        rear = NULL;
    }
    free(temp);
}

void peek()
{
    if (front == NULL)
    {
        printf("Queue is empty\n");
        return;
    }
    printf("Front element is %d\n", front->data);
}

void display()
{
    struct QueueNode *temp;
    if (front == NULL)
    {
        printf("Queue is empty\n");
        return;
    }
    temp = front;
    printf("Elements are:\n");
    while (temp != NULL)
    {
        printf("%d ", temp->data);
        temp = temp->next;
    }
    printf("\n");
}

int main()
{
    int choice, value;
    while (1)
    {
        printf("\n--- Queue Operations ---\n");
        printf("1. Enqueue\n");
        printf("2. Dequeue\n");
        printf("3. Peek\n");
        printf("4. Display\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        switch (choice)
        {
            case 1:
                printf("Enter value: ");
                scanf("%d", &value);
                enqueue(value);
                break;
            case 2:
                dequeue();
                break;
            case 3:
                peek();
                break;
            case 4:
                display();
                break;
            case 5:
                return 0;
            default:
                printf("Invalid choice\n");
        }
    }
    return 0;
}