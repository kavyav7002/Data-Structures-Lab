#include <stdio.h>
#include <stdlib.h>

struct Node { int data; struct Node *next; };

static struct Node *insert_begin(struct Node *head, int value) {
    struct Node *n = malloc(sizeof(*n));
    if (!n) return head;
    n->data = value; n->next = head;
    return n;
}

static struct Node *insert_end(struct Node *head, int value) {
    struct Node *n = malloc(sizeof(*n));
    if (!n) return head;
    n->data = value; n->next = NULL;
    if (!head) return n;
    { struct Node *p = head; while (p->next) p = p->next; p->next = n; }
    return head;
}

static struct Node *insert_position(struct Node *head, int position, int value) {
    struct Node *n;
    if (position < 1) { printf("Invalid position\n"); return head; }
    if (position == 1) return insert_begin(head, value);
    n = malloc(sizeof(*n));
    if (!n) return head;
    n->data = value;
    { struct Node *p = head;
      int i;
      for (i = 1; p && i < position - 1; ++i) p = p->next;
      if (!p) { printf("Invalid position\n"); free(n); return head; }
      n->next = p->next; p->next = n;
    }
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
    int choice, value, position;
    do {
        printf("\n1.Begin  2.Position  3.End  4.Display  5.Exit\nChoice: ");
        if (scanf("%d", &choice) != 1) { printf("Invalid input\n"); break; }
        if (choice == 1 || choice == 3) {
            printf("Enter value: ");
            if (scanf("%d", &value) != 1) { printf("Invalid input\n"); break; }
            head = (choice == 1) ? insert_begin(head, value) : insert_end(head, value);
        } else if (choice == 2) {
            printf("Enter position and value: ");
            if (scanf("%d %d", &position, &value) != 2) { printf("Invalid input\n"); break; }
            head = insert_position(head, position, value);
        } else if (choice == 4) display(head);
        else if (choice != 5) printf("Invalid choice\n");
    } while (choice != 5);
    while (head) { struct Node *t = head; head = head->next; free(t); }
    printf("Exiting\n");
    return 0;
}
