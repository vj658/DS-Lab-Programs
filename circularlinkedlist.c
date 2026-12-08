#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *head = NULL;

void insert_begin()
{
    struct node *newnode, *temp;
    newnode = malloc(sizeof(struct node));
    printf("Enter data: ");
    scanf("%d", &newnode->data);
    if (head == NULL)
    {
        head = newnode;
        newnode->next = head;
    }
    else
    {
        temp = head;
        while (temp->next != head)
            temp = temp->next;
        newnode->next = head;
        temp->next = newnode;
        head = newnode;
    }
}

void insert_end() {
    struct node *newnode, *temp;
    newnode = malloc(sizeof(struct node));
    printf("Enter data: ");
    scanf("%d", &newnode->data);
    if (head == NULL) {
        head = newnode;
        newnode->next = head;
    }
    else {
        temp = head;
        while (temp->next != head)
            temp = temp->next;
        temp->next = newnode;
        newnode->next = head;
    }
}

void insert_pos() {
    struct node *newnode, *temp;
    int pos, i;
    printf("Enter position: ");
    scanf("%d", &pos);
    if (pos < 1) {
        printf("Invalid position\n");
        return;
    }
    if (pos == 1) {
        insert_begin();
        return;
    }
    newnode = malloc(sizeof(struct node));
    printf("Enter data: ");
    scanf("%d", &newnode->data);
    temp = head;
    for (i = 1; i < pos - 1 && temp != NULL; i++)
    {
        if (temp->next == head)
            break;
        temp = temp->next;
    }
    if (head == NULL || i != pos - 1)
    {
        printf("Invalid position\n");
        free(newnode);
        return;
    }
    newnode->next = temp->next;
    temp->next = newnode;
}

void delete_begin() {
    struct node *temp, *last;
    if (head == NULL) {
        printf("List is empty\n");
        return;
    }
    if (head->next == head)
    {
        free(head);
        head = NULL;
    }
    else {
        temp = head;
        last = head;
        while (last->next != head)
            last = last->next;
        head = head->next;
        last->next = head;
        free(temp);
    }
}

void delete_end() {
    struct node *temp, *prev;
    if (head == NULL) {
        printf("List is empty\n");
        return;
    }
    if (head->next == head)
    {
        free(head);
        head = NULL;
    }
    else {
        temp = head;
        while (temp->next != head)
        {
            prev = temp;
            temp = temp->next;
        }
        prev->next = head;
        free(temp);
    }
}

void delete_pos() {
    struct node *temp, *prev, *last;
    int pos, i;
    printf("Enter position: ");
    scanf("%d", &pos);
    if (head == NULL || pos < 1) {
        printf("Invalid position or empty list\n");
        return;
    }
    if (pos == 1) {
        if (head->next == head)
        {
            free(head);
            head = NULL;
        }
        else {
            temp = head;
            last = head;
            while (last->next != head)
                last = last->next;
            head = head->next;
            last->next = head;
            free(temp);
        }
        return;
    }
    temp = head;
    for (i = 1; i < pos && temp->next != head; i++)
    {
        prev = temp;
        temp = temp->next;
    }
    if (i != pos)
    {
        printf("Invalid position\n");
        return;
    }
    prev->next = temp->next;
    free(temp);
}

void display()
{
    struct node *temp;
    if (head == NULL)
    {
        printf("List is empty\n");
        return;
    }
    temp = head;
    printf("Circular Linked List: ");
    do
    {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    while (temp != head);
    printf("(HEAD)\n");
}

int main()
{
    int choice;
    while (1)
    {
        printf("\n--- CIRCULAR LINKED LIST ---\n");
        printf("1. Insert at beginning\n");
        printf("2. Insert at end\n");
        printf("3. Insert at particular position\n");
        printf("4. Delete at beginning\n");
        printf("5. Delete at end\n");
        printf("6. Delete at particular position\n");
        printf("7. Display\n");
        printf("8. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);
        switch (choice)
        {
            case 1:
                insert_begin();
                break;
            case 2:
                insert_end();
                break;
            case 3:
                insert_pos();
                break;
            case 4:
                delete_begin();
                break;
            case 5:
                delete_end();
                break;
            case 6:
                delete_pos();
                break;
            case 7:
                display();
                break;
            case 8:
                exit(0);
            default:
                printf("Invalid choice\n");
        }
    }
    return 0;
}