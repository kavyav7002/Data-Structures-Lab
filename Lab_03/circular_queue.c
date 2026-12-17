#include <stdio.h>
#define MAX 5
int queue[MAX], front = -1, rear = -1;

void enqueue(void) {
    int value;
    if ((front == 0 && rear == MAX - 1) || (rear + 1 == front)) {
        printf("Queue Overflow\n"); return;
    }
    printf("Enter value: ");
    if (scanf("%d", &value) != 1) { printf("Invalid input\n"); return; }
    if (front == -1) front = 0;
    rear = (rear + 1) % MAX;
    queue[rear] = value;
    printf("Inserted %d\n", value);
}

void dequeue(void) {
    if (front == -1) { printf("Queue Underflow\n"); return; }
    printf("Deleted %d\n", queue[front]);
    if (front == rear) front = rear = -1;
    else front = (front + 1) % MAX;
}

void display(void) {
    int i;
    if (front == -1) { printf("Queue is empty\n"); return; }
    printf("Queue: ");
    i = front;
    for (;;) {
        printf("%d ", queue[i]);
        if (i == rear) break;
        i = (i + 1) % MAX;
    }
    printf("\n");
}

int main(void) {
    int choice;
    do {
        printf("\n1.Insert  2.Delete  3.Display  4.Exit\nChoice: ");
        if (scanf("%d", &choice) != 1) { printf("Invalid input\n"); break; }
        if (choice == 1) enqueue();
        else if (choice == 2) dequeue();
        else if (choice == 3) display();
        else if (choice != 4) printf("Invalid choice\n");
    } while (choice != 4);
    printf("Exiting\n");
    return 0;
}
