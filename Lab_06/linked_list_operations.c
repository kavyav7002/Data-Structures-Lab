#include <stdio.h>
#include <stdlib.h>

struct Node { int data; struct Node *next; };

static struct Node *append(struct Node *head, int value) {
    struct Node *n = malloc(sizeof(*n));
    if (!n) return head;
    n->data = value; n->next = NULL;
    if (!head) return n;
    { struct Node *p = head; while (p->next) p = p->next; p->next = n; }
    return head;
}

static void display(struct Node *head) {
    if (!head) { printf("empty\n"); return; }
    for (; head; head = head->next) printf("%d ", head->data);
    printf("\n");
}

static struct Node *sort_list(struct Node *head) {
    struct Node *i, *j;
    for (i = head; i; i = i->next)
        for (j = i->next; j; j = j->next)
            if (i->data > j->data) { int t = i->data; i->data = j->data; j->data = t; }
    return head;
}

static struct Node *reverse(struct Node *head) {
    struct Node *prev = NULL, *next;
    while (head) { next = head->next; head->next = prev; prev = head; head = next; }
    return prev;
}

static struct Node *concatenate(struct Node *first, struct Node *second) {
    if (!first) return second;
    { struct Node *p = first; while (p->next) p = p->next; p->next = second; }
    return first;
}

int main(void) {
    struct Node *first = NULL, *second = NULL;
    int choice, value, i;
    printf("Enter 3 values for first list:\n");
    for (i = 0; i < 3; ++i) { if (scanf("%d", &value) == 1) first = append(first, value); }
    printf("Enter 3 values for second list:\n");
    for (i = 0; i < 3; ++i) { if (scanf("%d", &value) == 1) second = append(second, value); }
    do {
        printf("\n1.Sort first  2.Reverse first  3.Concatenate  4.Display lists  5.Exit\nChoice: ");
        if (scanf("%d", &choice) != 1) { printf("Invalid input\n"); break; }
        if (choice == 1) { first = sort_list(first); printf("Sorted first: "); display(first); }
        else if (choice == 2) { first = reverse(first); printf("Reversed first: "); display(first); }
        else if (choice == 3) { first = concatenate(first, second); second = NULL; printf("Concatenated: "); display(first); }
        else if (choice == 4) { printf("First: "); display(first); printf("Second: "); display(second); }
        else if (choice != 5) printf("Invalid choice\n");
    } while (choice != 5);
    while (first) { struct Node *t = first; first = first->next; free(t); }
    while (second) { struct Node *t = second; second = second->next; free(t); }
    printf("Exiting\n");
    return 0;
}
