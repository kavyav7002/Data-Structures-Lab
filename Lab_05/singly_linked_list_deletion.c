#include <stdio.h>
#include <stdlib.h>

struct Node { int data; struct Node *next; };

static struct Node *insert_end(struct Node *head, int value) {
    struct Node *n = malloc(sizeof(*n));
    if (!n) return head;
    n->data = value; n->next = NULL;
    if (!head) return n;
    { struct Node *p = head; while (p->next) p = p->next; p->next = n; }
    return head;
}

static struct Node *delete_first(struct Node *head) {
    if (!head) { printf("List is empty\n"); return NULL; }
    { struct Node *t = head; head = head->next; printf("Deleted %d\n", t->data); free(t); }
    return head;
}

static struct Node *delete_last(struct Node *head) {
    struct Node *p;
    if (!head) { printf("List is empty\n"); return NULL; }
    if (!head->next) { printf("Deleted %d\n", head->data); free(head); return NULL; }
    p = head;
    while (p->next->next) p = p->next;
    printf("Deleted %d\n", p->next->data); free(p->next); p->next = NULL;
    return head;
}

static struct Node *delete_value(struct Node *head, int value) {
    struct Node *p = head, *t;
    if (!head) { printf("List is empty\n"); return NULL; }
    if (head->data == value) { t = head; head = head->next; printf("Deleted %d\n", value); free(t); return head; }
    while (p->next && p->next->data != value) p = p->next;
    if (!p->next) { printf("Value not found\n"); return head; }
    t = p->next; p->next = t->next; printf("Deleted %d\n", value); free(t);
    return head;
}

static void display(struct Node *head) {
    if (!head) { printf("List is empty\n"); return; }
    printf("List: ");
    for (; head; head = head->next) printf("%d ", head->data);
    printf("\n");
}

int main(void) {
    struct Node *head = NULL;
    int choice, value;
    do {
        printf("\n1.Create/Append  2.Delete first  3.Delete specified  4.Delete last  5.Display  6.Exit\nChoice: ");
        if (scanf("%d", &choice) != 1) { printf("Invalid input\n"); break; }
        if (choice == 1) {
            printf("Enter value: ");
            if (scanf("%d", &value) != 1) { printf("Invalid input\n"); break; }
            head = insert_end(head, value);
        } else if (choice == 2) head = delete_first(head);
        else if (choice == 3) {
            printf("Enter value to delete: ");
            if (scanf("%d", &value) != 1) { printf("Invalid input\n"); break; }
            head = delete_value(head, value);
        } else if (choice == 4) head = delete_last(head);
        else if (choice == 5) display(head);
        else if (choice != 6) printf("Invalid choice\n");
    } while (choice != 6);
    while (head) { struct Node *t = head; head = head->next; free(t); }
    printf("Exiting\n");
    return 0;
}
