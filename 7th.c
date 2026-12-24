#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *left, *right;
} *root = NULL;

void insert(int x) {
    struct node *n = malloc(sizeof(*n));
    if (!n) return;
    n->data = x;
    n->left = n->right = NULL;

    if (!root) {
        root = n;
        return;
    }

    struct node *p = NULL, *c = root;
    while (c) {
        p = c;
        c = (x < c->data) ? c->left : c->right;
    }
    if (x < p->data) p->left = n;
    else p->right = n;
}

void inorder(struct node *r) {
    if (!r) return;
    inorder(r->left);
    printf("%d ", r->data);
    inorder(r->right);
}

void free_tree(struct node *r) {
    if (!r) return;
    free_tree(r->left);
    free_tree(r->right);
    free(r);
}

int main() {
    int x, ch;
    do {
        printf("Enter value: ");
        if (scanf("%d", &x) == 1) {
            insert(x);
        }
        printf("Continue? (1 = yes, 0 = stop): ");
        if (scanf("%d", &ch) != 1) break;
    } while (ch == 1);

    printf("Inorder traversal: ");
    inorder(root);
    printf("\n");

    free_tree(root);
    return 0;
}