/*
 * Singly linked list: insert at head/tail, delete by value, print, free.
 * Insert head O(1), insert tail O(n), delete O(n), search O(n).
 */
#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node *next;
} Node;

static Node *new_node(int data) {
    Node *node = malloc(sizeof(Node));
    if (!node) { fprintf(stderr, "out of memory\n"); exit(1); }
    node->data = data;
    node->next = NULL;
    return node;
}

Node *insert_head(Node *head, int data) {
    Node *node = new_node(data);
    node->next = head;
    return node;
}

Node *insert_tail(Node *head, int data) {
    Node *node = new_node(data);
    if (!head) return node;
    Node *cur = head;
    while (cur->next) cur = cur->next;
    cur->next = node;
    return head;
}

Node *delete_value(Node *head, int data) {
    Node *cur = head, *prev = NULL;
    while (cur && cur->data != data) { prev = cur; cur = cur->next; }
    if (!cur) return head;                 /* not found */
    if (!prev) head = cur->next;           /* deleting head */
    else prev->next = cur->next;
    free(cur);
    return head;
}

void print_list(Node *head) {
    for (Node *cur = head; cur; cur = cur->next)
        printf("%d -> ", cur->data);
    printf("NULL\n");
}

void free_list(Node *head) {
    while (head) { Node *next = head->next; free(head); head = next; }
}

int main(void) {
    Node *head = NULL;
    head = insert_tail(head, 10);
    head = insert_tail(head, 20);
    head = insert_head(head, 5);
    print_list(head);              /* 5 -> 10 -> 20 -> NULL */
    head = delete_value(head, 10);
    print_list(head);              /* 5 -> 20 -> NULL */
    free_list(head);
    return 0;
}
