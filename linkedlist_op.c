#include <stdio.h>
#include <stdlib.h>

// 1. Structure Declaration
struct Node {
    int data;
    struct Node *next;
};

// 2. Global Head Pointer
struct Node *head = NULL;

// 3. Function Declarations
struct Node* createNode(int data);
void displayList();
void searchElement(int key);
void insertAtBeginning(int data);
void insertAtEnd(int data);
void insertAtPosition(int pos, int data);
void deleteFirst();
void deleteLast();
void deleteAtPosition(int pos);
void freeList();

// 4. Main Function
int main() {
    int n, data, choice, pos;

    // Creating Initial Linked List
    printf("Enter number of nodes: ");
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        printf("Enter data: ");
        scanf("%d", &data);
        insertAtEnd(data);
    }

    // Menu Driven Program
    while (1) {
        printf("\n--- Singly Linked List ---\n");
        printf("1. Display\n");
        printf("2. Insert at Beginning\n");
        printf("3. Insert at End\n");
        printf("4. Insert at Position\n");
        printf("5. Delete First\n");
        printf("6. Delete Last\n");
        printf("7. Delete at Position\n");
        printf("8. Search\n");
        printf("9. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                displayList();
                break;
            case 2:
                printf("Enter data: ");
                scanf("%d", &data);
                insertAtBeginning(data);
                break;
            case 3:
                printf("Enter data: ");
                scanf("%d", &data);
                insertAtEnd(data);
                break;
            case 4:
                printf("Enter position: ");
                scanf("%d", &pos);
                printf("Enter data: ");
                scanf("%d", &data);
                insertAtPosition(pos, data);
                break;
            case 5:
                deleteFirst();
                break;
            case 6:
                deleteLast();
                break;
            case 7:
                printf("Enter position: ");
                scanf("%d", &pos);
                deleteAtPosition(pos);
                break;
            case 8:
                printf("Enter element: ");
                scanf("%d", &data);
                searchElement(data);
                break;
            case 9:
                freeList();
                printf("Memory freed. Exiting...\n");
                return 0;
            default:
                printf("Invalid choice.\n");
        }
    }
}

// 5. Create Node
struct Node* createNode(int data) {
    struct Node *newNode =
        (struct Node*)malloc(sizeof(struct Node));
    if (newNode == NULL) {
        printf("Memory allocation failed.\n");
        exit(1);
    }
    newNode->data = data;
    newNode->next = NULL;
    return newNode;
}

// 6. Display Linked List
void displayList() {
    if (head == NULL) {
        printf("List is empty.\n");
        return;
    }
    struct Node *temp = head;
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

// 7. Search Element
void searchElement(int key) {
    struct Node *temp = head;
    int pos = 1;
    while (temp != NULL) {
        if (temp->data == key) {
            printf("Element found at position %d\n", pos);
            return;
        }
        temp = temp->next;
        pos++;
    }
    printf("Element not found.\n");
}

// 8. Insert at Beginning
void insertAtBeginning(int data) {
    struct Node *newNode = createNode(data);
    newNode->next = head;
    head = newNode;
}

// 9. Insert at End
void insertAtEnd(int data) {
    struct Node *newNode = createNode(data);
    if (head == NULL) {
        head = newNode;
        return;
    }
    struct Node *temp = head;
    while (temp->next != NULL) {
        temp = temp->next;
    }
    temp->next = newNode;
}

// 10. Insert at Specific Position
void insertAtPosition(int pos, int data) {
    if (pos < 1) {
        printf("Invalid position.\n");
        return;
    }
    if (pos == 1) {
        insertAtBeginning(data);
        return;
    }
    struct Node *temp = head;
    for (int i = 1; i < pos - 1 && temp != NULL; i++) {
        temp = temp->next;
    }
    if (temp == NULL) {
        printf("Position out of bounds.\n");
        return;
    }
    struct Node *newNode = createNode(data);
    newNode->next = temp->next;
    temp->next = newNode;
}

// 11. Delete First Node
void deleteFirst() {
    if (head == NULL) {
        printf("List is empty.\n");
        return;
    }
    struct Node *temp = head;
    head = head->next;
    free(temp);
}

// 12. Delete Last Node
void deleteLast() {
    if (head == NULL) {
        printf("List is empty.\n");
        return;
    }
    if (head->next == NULL) {
        free(head);
        head = NULL;
        return;
    }
    struct Node *temp = head;
    while (temp->next->next != NULL) {
        temp = temp->next;
    }
    free(temp->next);
    temp->next = NULL;
}

// 13. Delete at Specific Position
void deleteAtPosition(int pos) {
    if (head == NULL || pos < 1) {
        printf("List is empty or invalid position.\n");
        return;
    }
    if (pos == 1) {
        deleteFirst();
        return;
    }
    struct Node *temp = head;
    struct Node *prev = NULL;
    for (int i = 1; i < pos && temp != NULL; i++) {
        prev = temp;
        temp = temp->next;
    }
    if (temp == NULL) {
        printf("Position out of bounds.\n");
        return;
    }
    prev->next = temp->next;
    free(temp);
}

void freeList() {
    struct Node *temp;
    while (head != NULL) {
        temp = head;
        head = head->next;
        free(temp);
    }
}