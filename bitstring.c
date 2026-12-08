#include <stdio.h>
#define MAX_SIZE 32

unsigned int readSet(const char* name, int universeSize);
void printSet(const char* name, unsigned int set, int universeSize);
unsigned int setUnion(unsigned int setA, unsigned int setB);
unsigned int setIntersection(unsigned int setA, unsigned int setB);

int main() {
    int universeSize;
    printf("Enter size of Universal Set U (1 to %d): ", MAX_SIZE);
    scanf("%d", &universeSize);

    if (universeSize < 1 || universeSize > MAX_SIZE) {
        printf("Invalid universe size. Must be between 1 and %d.\n", MAX_SIZE);
        return 1;
    }

    unsigned int setA = readSet("Set A", universeSize);
    unsigned int setB = readSet("Set B", universeSize);

    printf("\n--- Input Sets ---\n");
    printSet("Set A", setA, universeSize);
    printSet("Set B", setB, universeSize);

    unsigned int unionResult = setUnion(setA, setB);
    unsigned int intersectionResult = setIntersection(setA, setB);

    printf("\n--- Results ---\n");
    printSet("Union (A U B)", unionResult, universeSize);
    printSet("Intersection (A n B)", intersectionResult, universeSize);

    return 0;
}

unsigned int readSet(const char* name, int universeSize) {
    unsigned int set = 0;
    int n, elem;
    printf("\nEnter number of elements in %s: ", name);
    scanf("%d", &n);
    printf("Enter elements of %s (0 to %d): ", name, universeSize - 1);
    for (int i = 0; i < n; i++) {
        scanf("%d", &elem);
        if (elem >= 0 && elem < universeSize) {
            set |= (1U << elem); // Set bit at position 'elem'
        } else {
            printf("Ignored out-of-range element: %d\n", elem);
        }
    }
    return set;
}

void printSet(const char* name, unsigned int set, int universeSize) {
    // Print Bit String
    printf("%-22s Bit String : ", name);
    for (int i = 0; i < universeSize; i++) {
        printf("%d", (set & (1U << i)) ? 1 : 0);
    }
    printf(" | Elements : { ");
    int first = 1;
    for (int i = 0; i < universeSize; i++) {
        if (set & (1U << i)) {
            if (!first) printf(", ");
            printf("%d", i);
            first = 0;
        }
    }
    printf(" }\n");
}

unsigned int setUnion(unsigned int setA, unsigned int setB) {
    return setA | setB;
}

unsigned int setIntersection(unsigned int setA, unsigned int setB) {
    return setA & setB;
}