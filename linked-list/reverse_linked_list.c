/*
 * Reverse a singly linked list iteratively (classic interview question).
 * Idea: walk the list flipping each next pointer to the previous node.
 * Time: O(n)  Space: O(1)
 */
#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node *next;
} Node;

Node *reverse(Node *head) {
    Node *prev = NULL, *cur = head;
    while (cur) {
        Node *next = cur->next;
        cur->next = prev;
        prev = cur;
        cur = next;
    }
    return prev;
}

int main(void) {
    Node *head = NULL;
    for (int i = 5; i >= 1; i--) {
        Node *node = malloc(sizeof(Node));
        node->data = i;
        node->next = head;
        head = node;
    }

    head = reverse(head);

    for (Node *cur = head; cur; cur = cur->next) printf("%d -> ", cur->data);
    printf("NULL\n"); /* 5 -> 4 -> 3 -> 2 -> 1 -> NULL */

    while (head) { Node *next = head->next; free(head); head = next; }
    return 0;
}
