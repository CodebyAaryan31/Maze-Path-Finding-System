#include <stdio.h>

#include "maze.h"
#include "queue.h"
#include "bfs.h"

int bfsNodesExplored = 0;
int bfsPathLength = 0;

int bfs()
{
    int visited[ROWS][COLS] = {0};

    Position parent[ROWS][COLS];

    Queue q;

    initializeQueue(&q);

    visited[start.row][start.col] = 1;

    enqueue(&q, start);

    int rowDirection[] = {-1, 1, 0, 0};
    int colDirection[] = {0, 0, -1, 1};

    int found = 0;

    while (!isEmpty(&q))
    {
        Position current = dequeue(&q);
        bfsNodesExplored++;

        if (current.row == end.row &&
            current.col == end.col)
        {
            found = 1;
            break;
        }

        for (int direction = 0; direction < 4; direction++)
        {
            int newRow = current.row + rowDirection[direction];
            int newCol = current.col + colDirection[direction];

            if (isWalkable(newRow, newCol) &&
                !visited[newRow][newCol])
            {
                visited[newRow][newCol] = 1;

                parent[newRow][newCol] = current;

                Position next;

                next.row = newRow;
                next.col = newCol;

                enqueue(&q, next);
            }
        }
    }

    if (found)
{
    printf("\nPath found using BFS!\n");

    Position current = end;

    while (!(current.row == start.row &&
             current.col == start.col))
    {
        if (maze[current.row][current.col] != 'E')
        {
            maze[current.row][current.col] = '*';
        }

        bfsPathLength++;

        current = parent[current.row][current.col];
    }

    printf("\nSolved Maze:\n");
    displayMaze();
}
else
{
    printf("\nNo path exists!\n");
}

    return found;
}

int getBFSNodesExplored()
{
    return bfsNodesExplored;
}

int getBFSPathLength()
{
    return bfsPathLength;
}