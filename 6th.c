#include <stdio.h>
#include <stdlib.h>

typedef struct node {
    int data;
    struct node *next;
} node;

node *head = NULL, *last = NULL;

node* new_node(int val) {
    node *n = malloc(sizeof(node));
    n->data = val;
    n->next = NULL;
    return n;
}

void insert_last(int val) {
    node *n = new_node(val);
    if (!head) head = last = n;
    else { last->next = n; last = n; }
}

void insert_first(int val) {
    node *n = new_node(val);
    n->next = head;
    head = n;
    if (!last) last = head;
}

void insert_after(int key, int val) {
    for (node *cur = head; cur; cur = cur->next) {
        if (cur->data == key) {
            node *n = new_node(val);
            n->next = cur->next;
            cur->next = n;
            if (cur == last) last = n;
            return;
        }
    }
    printf("Key not found!\n");
}

void delete_val(int val) {
    node *cur = head, *prev = NULL;
    while (cur) {
        if (cur->data == val) {
            if (!prev) head = cur->next;
            else prev->next = cur->next;
            if (cur == last) last = prev;
            free(cur);
            return;
        }
        prev = cur;
        cur = cur->next;
    }
    printf("Key not found!\n");
}

void search_val(int val) {
    for (node *cur = head; cur; cur = cur->next) {
        if (cur->data == val) {
            printf("Found at %p\n", (void *)cur);
            return;
        }
    }
    printf("Not found\n");
}

void print_list() {
    for (node *cur = head; cur; cur = cur->next) printf("%d ", cur->data);
    printf("\n");
}

int main() {
    int x, key;
    while (scanf("%d", &x) == 1 && x != -1) insert_last(x);
    print_list();

    if (scanf("%d", &x) == 1) { insert_last(x); print_list(); }
    if (scanf("%d", &x) == 1) { insert_first(x); print_list(); }
    if (scanf("%d %d", &key, &x) == 2) { insert_after(key, x); print_list(); }
    if (scanf("%d", &x) == 1) search_val(x);
    if (scanf("%d", &x) == 1) { delete_val(x); print_list(); }

    return 0;
}