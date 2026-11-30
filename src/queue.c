#include <stdio.h>
#include "queue.h"

void initializeQueue(Queue *q)
{
    q->front = 0;
    q->rear = -1;
    q->size = 0;
}

int isEmpty(Queue *q)
{
    return q->size == 0;
}

int isFull(Queue *q)
{
    return q->size == MAX_QUEUE_SIZE;
}

void enqueue(Queue *q, Position value)
{
    if (isFull(q))
    {
        printf("Queue Overflow! Cannot insert more elements.\n");
        return;
    }

    q->rear = (q->rear + 1) % MAX_QUEUE_SIZE;

    q->items[q->rear] = value;

    q->size++;
}

Position dequeue(Queue *q)
{
    Position emptyPosition = {-1, -1};

    if (isEmpty(q))
    {
        printf("Queue Underflow! Queue is empty.\n");
        return emptyPosition;
    }

    Position value = q->items[q->front];

    q->front = (q->front + 1) % MAX_QUEUE_SIZE;

    q->size--;

    return value;
}

Position peek(Queue *q)
{
    Position emptyPosition = {-1, -1};

    if (isEmpty(q))
    {
        return emptyPosition;
    }

    return q->items[q->front];
}