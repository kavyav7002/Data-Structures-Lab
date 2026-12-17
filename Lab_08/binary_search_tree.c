#include <stdio.h>
#include <stdlib.h>

struct Node { int data; struct Node *left, *right; };

static struct Node *insert(struct Node *root, int value) {
    if (!root) {
        root = malloc(sizeof(*root));
        if (!root) return NULL;
        root->data = value; root->left = root->right = NULL;
    } else if (value < root->data) root->left = insert(root->left, value);
    else if (value > root->data) root->right = insert(root->right, value);
    return root;
}
static void inorder(struct Node *root) { if (root) { inorder(root->left); printf("%d ", root->data); inorder(root->right); } }
static void preorder(struct Node *root) { if (root) { printf("%d ", root->data); preorder(root->left); preorder(root->right); } }
static void postorder(struct Node *root) { if (root) { postorder(root->left); postorder(root->right); printf("%d ", root->data); } }
static void free_tree(struct Node *root) { if (root) { free_tree(root->left); free_tree(root->right); free(root); } }

int main(void) {
    struct Node *root = NULL;
    int choice, value;
    do {
        printf("\n1.Insert  2.Inorder  3.Preorder  4.Postorder  5.Exit\nChoice: ");
        if (scanf("%d", &choice) != 1) { printf("Invalid input\n"); break; }
        if (choice == 1) {
            printf("Enter value: ");
            if (scanf("%d", &value) != 1) break;
            root = insert(root, value);
        } else if (choice == 2) { printf("Inorder: "); inorder(root); printf("\n"); }
        else if (choice == 3) { printf("Preorder: "); preorder(root); printf("\n"); }
        else if (choice == 4) { printf("Postorder: "); postorder(root); printf("\n"); }
        else if (choice != 5) printf("Invalid choice\n");
    } while (choice != 5);
    free_tree(root);
    printf("Exiting\n");
    return 0;
}
