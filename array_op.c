#include <stdio.h>
#include <stdlib.h>

#define MAX_SIZE 100

int arr[MAX_SIZE];
int n = 0;

void insert() {
    int elem, pos, i;
    printf("Enter element to be inserted: ");
    scanf("%d", &elem);
    printf("Enter position: ");
    scanf("%d", &pos); 
    if (pos < 1 || pos > n + 1) {
        printf("Invalid position!\n\n");
        return;
    }

    for (i = n; i >= pos; i--) {
        arr[i] = arr[i - 1];
    }

    arr[pos - 1] = elem;
    n++;
    printf("Element inserted successfully.\n\n");
}

void delete() {
    int pos, i, elem;
    printf("Enter position of element to delete: ");
    scanf("%d", &pos);

    if (pos < 1 || pos > n) {
        printf("Invalid position!\n\n");
        return;
    }

    elem = arr[pos - 1];

    for (i = pos - 1; i < n - 1; i++) {
        arr[i] = arr[i + 1];
    }

    n--;
    printf("Element deleted is %d\n\n", elem);
}

void display() {
    int i;
    if (n == 0) {
        printf("Array is empty.\n\n");
        return;
    }

    printf("The elements are: ");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n\n");
}

void search() {
    int elem, i, found = 0;
    printf("Enter element to search: ");
    scanf("%d", &elem);

    for (i = 0; i < n; i++) {
        if (arr[i] == elem) {
            printf("Element %d found at position %d.\n\n", elem, i + 1);
            found = 1;
            break;
        }
    }

    if (!found) {
        printf("Element not found.\n\n");
    }
}

int main() {
    int choice;
    printf("---- Array Operations ----\n\n");

    while (1) {
        printf("-Operations-\n");
        printf("1. Insert\n");
        printf("2. Delete\n");
        printf("3. Display\n");
        printf("4. Search\n");
        printf("5. Exit\n");
        printf("Select an operation: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                insert();
                break;
            case 2:
                delete();
                break;
            case 3:
                display();
                break;
            case 4:
                search();
                break;
            case 5:
                exit(0);
            default:
                printf("Invalid choice! Please try again.\n\n");
        }
    }

    return 0;
}