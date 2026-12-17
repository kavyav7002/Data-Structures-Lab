#include <stdio.h>
#include <stdlib.h>

struct Node { int data; struct Node *next; };

static struct Node *push(struct Node *top, int value) {
    struct Node *n = malloc(sizeof(*n));
    if (!n) return top;
    n->data = value; n->next = top;
    return n;
}
static struct Node *pop(struct Node *top) {
    struct Node *t;
    if (!top) { printf("Stack Underflow\n"); return NULL; }
    t = top; printf("Popped %d\n", t->data); top = top->next; free(t); return top;
}

static void enqueue(struct Node **front, struct Node **rear, int value) {
    struct Node *n = malloc(sizeof(*n));
    if (!n) return;
    n->data = value; n->next = NULL;
    if (!*rear) *front = n;
    else (*rear)->next = n;
    *rear = n;
}
static void dequeue(struct Node **front, struct Node **rear) {
    struct Node *t;
    if (!*front) { printf("Queue Underflow\n"); return; }
    t = *front; printf("Deleted %d\n", t->data); *front = t->next;
    if (!*front) *rear = NULL;
    free(t);
}

int main(void) {
    struct Node *stack = NULL, *front = NULL, *rear = NULL;
    int choice, value;
    do {
        printf("\n1.Stack push  2.Stack pop  3.Queue insert  4.Queue delete  5.Exit\nChoice: ");
        if (scanf("%d", &choice) != 1) { printf("Invalid input\n"); break; }
        if (choice == 1 || choice == 3) {
            printf("Enter value: ");
            if (scanf("%d", &value) != 1) { printf("Invalid input\n"); break; }
            if (choice == 1) stack = push(stack, value);
            else enqueue(&front, &rear, value);
        } else if (choice == 2) stack = pop(stack);
        else if (choice == 4) dequeue(&front, &rear);
        else if (choice != 5) printf("Invalid choice\n");
    } while (choice != 5);
    while (stack) { struct Node *t = stack; stack = stack->next; free(t); }
    while (front) { struct Node *t = front; front = front->next; free(t); }
    printf("Exiting\n");
    return 0;
}
