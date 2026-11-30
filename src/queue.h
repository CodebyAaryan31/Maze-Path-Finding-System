#ifndef QUEUE_H
#define QUEUE_H

#include "maze.h"

#define MAX_QUEUE_SIZE (ROWS * COLS)

typedef struct
{
    Position items[MAX_QUEUE_SIZE];

    int front;
    int rear;
    int size;

} Queue;

void initializeQueue(Queue *q);

int isEmpty(Queue *q);

int isFull(Queue *q);

void enqueue(Queue *q, Position value);

Position dequeue(Queue *q);

Position peek(Queue *q);

#endif