#include <stdio.h>

#include "maze.h"
#include "bfs.h"
#include "dfs.h"

int main()
{
    int choice;

    initializeMaze();

    printf("\n========================================\n");
    printf("       MAZE PATH FINDING SYSTEM\n");
    printf("========================================\n");

    while (1)
    {
        printf("\n");
        printf("1. Display Maze\n");
        printf("2. Solve Maze using BFS\n");
        printf("3. Solve Maze using DFS\n");
        printf("4. Compare BFS and DFS\n");
        printf("5. Reset Maze\n");
        printf("6. Exit\n");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                printf("\nCurrent Maze:\n");
                displayMaze();
                break;

            case 2:
                initializeMaze();

                printf("\nRunning BFS...\n");

                bfs();
                break;

            case 3:
                initializeMaze();

                printf("\nRunning DFS...\n");

                dfs();
                break;

            case 4:
                printf("\nComparison feature will be implemented soon!\n");
                break;

            case 5:
                initializeMaze();

                printf("\nMaze has been reset successfully!\n");
                displayMaze();
                break;

            case 6:
                printf("\nThank you for using Maze Path Finding System!\n");
                return 0;

            default:
                printf("\nInvalid choice! Please enter a number between 1 and 6.\n");
        }
    }

    return 0;
}