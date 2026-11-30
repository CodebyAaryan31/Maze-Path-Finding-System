#include <stdio.h>

#include "maze.h"
#include "bfs.h"
#include "dfs.h"
#include "tests.h"

void runTests()
{
    int passed = 0;
    int total = 4;

    printf("\n========================================\n");
    printf("          MAZE TESTING SYSTEM\n");
    printf("========================================\n");

    // Test 1: BFS
    printf("\nTest 1: BFS Path Finding\n");

    initializeMaze();

    if (bfs())
    {
        printf("BFS Test: PASS\n");
        passed++;
    }
    else
    {
        printf("BFS Test: FAIL\n");
    }

    // Test 2: DFS
    printf("\nTest 2: DFS Path Finding\n");

    initializeMaze();

    if (dfs())
    {
        printf("DFS Test: PASS\n");
        passed++;
    }
    else
    {
        printf("DFS Test: FAIL\n");
    }

    // Test 3: Maze Validation
    printf("\nTest 3: Maze Validation\n");

    initializeMaze();

    if (validateMaze())
    {
        printf("Validation Test: PASS\n");
        passed++;
    }
    else
    {
        printf("Validation Test: FAIL\n");
    }

    // Test 4: Maze Reset
    printf("\nTest 4: Maze Reset\n");

    initializeMaze();

    if (maze[start.row][start.col] == START &&
        maze[end.row][end.col] == END)
    {
        printf("Maze Reset Test: PASS\n");
        passed++;
    }
    else
    {
        printf("Maze Reset Test: FAIL\n");
    }

    // Final result
    printf("\n========================================\n");
    printf("          TEST SUMMARY\n");
    printf("========================================\n");

    printf("Tests Passed: %d/%d\n", passed, total);

    if (passed == total)
    {
        printf("Overall Result: ALL TESTS PASSED!\n");
    }
    else
    {
        printf("Overall Result: SOME TESTS FAILED!\n");
    }

    printf("========================================\n");
}