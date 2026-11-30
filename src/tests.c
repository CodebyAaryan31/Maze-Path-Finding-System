#include <stdio.h>

#include "maze.h"
#include "bfs.h"
#include "dfs.h"
#include "tests.h"

void runTests()
{
    printf("\n========================================\n");
    printf("          MAZE TESTING SYSTEM\n");
    printf("========================================\n");

    printf("\nTest 1: Normal maze\n");

    initializeMaze();

    int bfsResult = bfs();
    int dfsResult;

    printf("BFS Result: %s\n", bfsResult ? "PASS" : "FAIL");

    initializeMaze();

    dfsResult = dfs();

    printf("DFS Result: %s\n", dfsResult ? "PASS" : "FAIL");

    printf("\nTest 2: Custom maze validation\n");

    if (validateMaze())
    {
        printf("Validation test: PASS\n");
    }
    else
    {
        printf("Validation test: FAIL\n");
    }

    printf("\nTest 3: Original maze restoration\n");

    initializeMaze();

    printf("Maze reset successfully.\n");
    displayMaze();

    printf("\nTesting completed!\n");
}