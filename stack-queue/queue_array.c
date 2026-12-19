/*
 * Circular queue (FIFO) using a fixed-size array.
 * Circular indexing avoids wasting slots after dequeues.
 * enqueue / dequeue are O(1).
 */
#include <stdio.h>

#define MAX 5

typedef struct {
    int items[MAX];
    int front, rear, size;
} Queue;

void init(Queue *q) { q->front = 0; q->rear = -1; q->size = 0; }

int enqueue(Queue *q, int value) {
    if (q->size == MAX) return 0;      /* full */
    q->rear = (q->rear + 1) % MAX;
    q->items[q->rear] = value;
    q->size++;
    return 1;
}

int dequeue(Queue *q, int *out) {
    if (q->size == 0) return 0;        /* empty */
    *out = q->items[q->front];
    q->front = (q->front + 1) % MAX;
    q->size--;
    return 1;
}

int main(void) {
    Queue q;
    init(&q);
    enqueue(&q, 1);
    enqueue(&q, 2);
    enqueue(&q, 3);

    int value;
    dequeue(&q, &value);
    printf("Dequeued: %d\n", value);   /* 1 */
    enqueue(&q, 4);
    while (dequeue(&q, &value)) printf("Dequeued: %d\n", value); /* 2 3 4 */
    return 0;
}
