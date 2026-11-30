#include <stdio.h>

#include "maze.h"
#include "queue.h"

int main()
{
    initializeMaze();

    Queue q;

    initializeQueue(&q);

    printf("====================================\n");
    printf("        QUEUE TESTING SYSTEM\n");
    printf("====================================\n\n");

    printf("Queue Empty: %d\n", isEmpty(&q));

    Position p1 = {1, 1};
    Position p2 = {1, 2};
    Position p3 = {2, 1};

    enqueue(&q, p1);
    enqueue(&q, p2);
    enqueue(&q, p3);

    printf("\nQueue Size: %d\n", q.size);

    Position frontValue = peek(&q);

    printf("Front Position: (%d, %d)\n",
           frontValue.row,
           frontValue.col);

    printf("\nRemoving Elements:\n");

    while (!isEmpty(&q))
    {
        Position p = dequeue(&q);

        printf("Removed: (%d, %d)\n",
               p.row,
               p.col);
    }

    printf("\nQueue Empty: %d\n", isEmpty(&q));

    return 0;
}