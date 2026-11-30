#include <stdio.h>

#include "maze.h"
#include "bfs.h"

int main()
{
    printf("\n====================================\n");
    printf("      MAZE PATH FINDING SYSTEM\n");
    printf("====================================\n");

    initializeMaze();

    printf("\nOriginal Maze:\n");
    displayMaze();

    printf("\nRunning BFS...\n");

    int result = bfs();

    if (result)
    {
        printf("\nDestination reached successfully!\n");
    }
    else
    {
        printf("\nDestination is unreachable.\n");
    }

    return 0;
}