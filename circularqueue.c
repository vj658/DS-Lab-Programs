#include <stdio.h>
#include <stdlib.h>

#define SIZE 50

int queue[SIZE];
int front = -1;
int rear = -1;

void enqueue(int value) {
    if ((rear + 1) % SIZE == front)
    {
        printf("queue is full \n");
        return;
    }
    if (front == -1)
    {
        front = 0;
        rear = 0;
    }
    else
    {
        rear = (rear + 1) % SIZE;
    }
    queue[rear] = value;
    printf("%d inserted in the queue \n ", value);
}

void dequeue() {
    if (front == -1)
    {
        printf("queue is empty\n");
        return;
    }
    printf("%d deleted from the queue\n", queue[front]);
    if (front == rear)
    {
        front = -1;
        rear = -1;
    }
    else
    {
        front = (front + 1) % SIZE;
    }
}

void display() {
    int i;
    if (front == -1)
    {
        printf("queue is empty\n");
        return;
    }
    printf("queue \n ");
    i = front;
    while (1)
    {
        printf("%d \n", queue[i]);
        if (i == rear)
            break;
        i = (i + 1) % SIZE;
    }
    printf("\n");
}

int main()
{
    int choice, value;
    while (1)
    {
        printf("circular queue \n ");
        printf("1.enqueue \n 2.dequeue \n 3.display \n 4. exit \n");
        printf("enter your choice: ");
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
                display();
                break;
            case 4:
                exit(0);
            default:
                printf("Invalid choice!\n");
        }
    }
    return 0;
}