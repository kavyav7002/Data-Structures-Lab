#include <stdio.h>
#define TABLE_SIZE 10
#define EMPTY -1

int table[TABLE_SIZE];

void initialize(void) {
    int i;
    for (i = 0; i < TABLE_SIZE; ++i) table[i] = EMPTY;
}

int hash_function(int key) {
    return key % TABLE_SIZE;
}

void insert_key(int key) {
    int index = hash_function(key);
    int start = index;
    do {
        if (table[index] == EMPTY) {
            table[index] = key;
            printf("Inserted %d at index %d\n", key, index);
            return;
        }
        index = (index + 1) % TABLE_SIZE;
    } while (index != start);
    printf("Hash table is full\n");
}

void display(void) {
    int i;
    for (i = 0; i < TABLE_SIZE; ++i)
        printf("%d: %s\n", i, table[i] == EMPTY ? "EMPTY" : "");
    for (i = 0; i < TABLE_SIZE; ++i)
        if (table[i] != EMPTY) printf("%d -> %d\n", i, table[i]);
}

int main(void) {
    int choice, key;
    initialize();
    do {
        printf("\n1.Insert  2.Display  3.Exit\nChoice: ");
        if (scanf("%d", &choice) != 1) { printf("Invalid input\n"); break; }
        if (choice == 1) {
            printf("Enter key: ");
            if (scanf("%d", &key) != 1) { printf("Invalid input\n"); break; }
            insert_key(key);
        } else if (choice == 2) display();
        else if (choice != 3) printf("Invalid choice\n");
    } while (choice != 3);
    printf("Exiting\n");
    return 0;
}
