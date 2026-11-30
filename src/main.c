#include <stdio.h>
#include "maze.h"

int main()
{
    printf("\n====================================\n");
    printf("      MAZE PATH FINDING SYSTEM\n");
    printf("====================================\n");

    initializeMaze();

    printf("\nOriginal Maze:\n");

    displayMaze();

    printf("Start Position: (%d, %d)\n",
           start.row, start.col);

    printf("End Position: (%d, %d)\n",
           end.row, end.col);

    printf("\nTesting Position Validation:\n");

    printf("(1,1) Walkable: %d\n",
           isWalkable(1,1));

    printf("(0,0) Walkable: %d\n",
           isWalkable(0,0));

    printf("(20,20) Valid: %d\n",
           isValidPosition(20,20));

    return 0;
}