#include <stdio.h>
#define MAX 5
int queue[MAX], front = -1, rear = -1;

void enqueue(void) {
    int value;
    if (rear == MAX - 1) { printf("Queue Overflow\n"); return; }
    printf("Enter value: ");
    if (scanf("%d", &value) != 1) { printf("Invalid input\n"); return; }
    if (front == -1) front = 0;
    queue[++rear] = value;
    printf("Inserted %d\n", value);
}

void dequeue(void) {
    if (front == -1 || front > rear) { printf("Queue Underflow\n"); front = rear = -1; return; }
    printf("Deleted %d\n", queue[front++]);
}

void display(void) {
    int i;
    if (front == -1 || front > rear) { printf("Queue is empty\n"); return; }
    printf("Queue: ");
    for (i = front; i <= rear; ++i) printf("%d ", queue[i]);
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
