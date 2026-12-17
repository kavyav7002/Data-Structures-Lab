#include <stdio.h>
#include <stdlib.h>

struct Node { int data; struct Node *prev, *next; };

static struct Node *append(struct Node *head, int value) {
    struct Node *n = malloc(sizeof(*n));
    if (!n) return head;
    n->data = value; n->next = NULL;
    if (!head) { n->prev = NULL; return n; }
    { struct Node *p = head; while (p->next) p = p->next; p->next = n; n->prev = p; }
    return head;
}

static struct Node *insert_before(struct Node *head, int key, int value) {
    struct Node *p = head;
    if (!head) { printf("List is empty\n"); return head; }
    while (p && p->data != key) p = p->next;
    if (!p) { printf("Node not found\n"); return head; }
    { struct Node *n = malloc(sizeof(*n));
      if (!n) return head;
      n->data = value; n->prev = p->prev; n->next = p;
      if (p->prev) p->prev->next = n;
      else head = n;
      p->prev = n;
    }
    printf("Inserted %d before %d\n", value, key);
    return head;
}

static struct Node *delete_key(struct Node *head, int key) {
    struct Node *p = head;
    while (p && p->data != key) p = p->next;
    if (!p) { printf("Node not found\n"); return head; }
    if (p->prev) p->prev->next = p->next;
    else head = p->next;
    if (p->next) p->next->prev = p->prev;
    printf("Deleted %d\n", key); free(p);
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
    int choice, value, key;
    do {
        printf("\n1.Create/Append  2.Insert before node  3.Delete node  4.Display  5.Exit\nChoice: ");
        if (scanf("%d", &choice) != 1) { printf("Invalid input\n"); break; }
        if (choice == 1) {
            printf("Enter value: ");
            if (scanf("%d", &value) != 1) break;
            head = append(head, value);
        } else if (choice == 2) {
            printf("Enter key and value: ");
            if (scanf("%d %d", &key, &value) != 2) break;
            head = insert_before(head, key, value);
        } else if (choice == 3) {
            printf("Enter key: ");
            if (scanf("%d", &key) != 1) break;
            head = delete_key(head, key);
        } else if (choice == 4) display(head);
        else if (choice != 5) printf("Invalid choice\n");
    } while (choice != 5);
    while (head) { struct Node *t = head; head = head->next; free(t); }
    printf("Exiting\n");
    return 0;
}
