#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

struct Node *top = NULL;

void push() {
    int value;
    struct Node *newNode = (struct Node *)malloc(sizeof(struct Node));
    if (newNode == NULL) {
        printf("stack overflow\n");
        return;
    }
    printf("enter the value: ");
    scanf("%d", &value);
    newNode->data = value;
    newNode->next = top;
    top = newNode;
    printf("pushed %d \n", value);
}

void pop() {
    struct Node *temp;
    if (top == NULL) {
        printf("stack underflow \n");
    } else {
        temp = top;
        printf("%d popped\n", top->data);
        top = top->next;
        free(temp);
    }
}

void display() {
    struct Node *temp;
    if (top == NULL) {
        printf("stack is empty \n");
    } else {
        temp = top;
        printf("stack elements ");
        while (temp != NULL) {
            printf("%d ", temp->data);
            temp = temp->next;
        }
        printf("\n");
    }
}

int main() {
    int choice;
    while (1) {
        printf("\n 1.push \n 2.pop \n 3.display \n 4.exit \n");
        printf("enter your choice:");
        scanf("%d", &choice);
        switch (choice) {
            case 1:
                push();
                break;
            case 2:
                pop();
                break;
            case 3:
                display();
                break;
            case 4:
                return 0;
            default:
                printf("invalid choice\n");
                break;
        }
    }
}