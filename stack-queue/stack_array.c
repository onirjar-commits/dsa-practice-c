/*
 * Stack (LIFO) using a fixed-size array.
 * push / pop / peek are all O(1).
 */
#include <stdio.h>

#define MAX 100

typedef struct {
    int items[MAX];
    int top; /* index of top element, -1 when empty */
} Stack;

void init(Stack *s) { s->top = -1; }
int is_empty(Stack *s) { return s->top == -1; }
int is_full(Stack *s) { return s->top == MAX - 1; }

int push(Stack *s, int value) {
    if (is_full(s)) return 0;
    s->items[++s->top] = value;
    return 1;
}

int pop(Stack *s, int *out) {
    if (is_empty(s)) return 0;
    *out = s->items[s->top--];
    return 1;
}

int peek(Stack *s, int *out) {
    if (is_empty(s)) return 0;
    *out = s->items[s->top];
    return 1;
}

int main(void) {
    Stack s;
    init(&s);
    push(&s, 10);
    push(&s, 20);
    push(&s, 30);

    int value;
    peek(&s, &value);
    printf("Top: %d\n", value);        /* 30 */
    while (pop(&s, &value)) printf("Popped: %d\n", value); /* 30 20 10 */
    return 0;
}
