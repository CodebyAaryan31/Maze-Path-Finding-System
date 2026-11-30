#include <stdio.h>

#include "maze.h"
#include "dfs.h"

int main()
{
    printf("\n====================================\n");
    printf("      MAZE PATH FINDING SYSTEM\n");
    printf("====================================\n");

    initializeMaze();

    printf("\nOriginal Maze:\n");
    displayMaze();

    printf("\nRunning DFS...\n");

    int result = dfs();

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