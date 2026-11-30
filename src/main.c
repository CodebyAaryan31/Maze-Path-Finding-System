#include <stdio.h>
#include <time.h>
#include "maze.h"
#include "bfs.h"
#include "dfs.h"
#include "tests.h"

void compareAlgorithms()
{
    int bfsResult;
    int dfsResult;

    int bfsNodes;
    int dfsNodes;

    int bfsPath;
    int dfsPath;

    clock_t bfsStart, bfsEnd;
    clock_t dfsStart, dfsEnd;

    double bfsTime;
    double dfsTime;

    initializeMaze();

    printf("\n========================================\n");
    printf("       BFS VS DFS COMPARISON\n");
    printf("========================================\n");

    // ---------------- BFS ----------------

    bfsStart = clock();

    bfsResult = bfs();

    bfsEnd = clock();

    bfsTime = ((double)(bfsEnd - bfsStart) / CLOCKS_PER_SEC) * 1000000;

    bfsNodes = getBFSNodesExplored();
    bfsPath = getBFSPathLength();

    // ---------------- DFS ----------------

    initializeMaze();

    dfsStart = clock();

    dfsResult = dfs();

    dfsEnd = clock();

    dfsTime = ((double)(dfsEnd - dfsStart) / CLOCKS_PER_SEC) * 1000000;

    dfsNodes = getDFSNodesExplored();
    dfsPath = getDFSPathLength();

    // ---------------- RESULTS ----------------

    printf("\nAlgorithm      Nodes Explored    Path Length    Time (us)\n");

    printf("----------------------------------------------------------\n");

    printf("BFS            %-15d %-14d %.2f\n",
           bfsNodes, bfsPath, bfsTime);

    printf("DFS            %-15d %-14d %.2f\n",
           dfsNodes, dfsPath, dfsTime);

    printf("----------------------------------------------------------\n");

    // Shortest path comparison

    printf("\nShortest Path:\n");

    if (bfsResult && dfsResult)
    {
        if (bfsPath < dfsPath)
        {
            printf("BFS found the shorter path.\n");
        }
        else if (dfsPath < bfsPath)
        {
            printf("DFS found the shorter path in this maze.\n");
        }
        else
        {
            printf("Both algorithms found paths of equal length.\n");
        }
    }
    else if (bfsResult)
    {
        printf("Only BFS found a path.\n");
    }
    else if (dfsResult)
    {
        printf("Only DFS found a path.\n");
    }
    else
    {
        printf("Neither algorithm found a path.\n");
    }

    // Node comparison

    printf("\nNodes Explored:\n");

    if (bfsNodes < dfsNodes)
    {
        printf("BFS explored fewer nodes.\n");
    }
    else if (dfsNodes < bfsNodes)
    {
        printf("DFS explored fewer nodes.\n");
    }
    else
    {
        printf("Both explored the same number of nodes.\n");
    }

    // Time comparison

    printf("\nExecution Time:\n");

    if (bfsTime < dfsTime)
    {
        printf("BFS was faster in this execution.\n");
    }
    else if (dfsTime < bfsTime)
    {
        printf("DFS was faster in this execution.\n");
    }
    else
    {
        printf("Both had approximately equal execution time.\n");
    }

    printf("\n========================================\n");
}

void displayAlgorithmReport(
    const char *algorithmName,
    int result,
    int nodesExplored,
    int pathLength,
    double executionTime)
{
    MazeStatistics stats = calculateMazeStatistics();

    double coverage = 0.0;

    if (stats.walkableCells > 0)
    {
        coverage =
            ((double)nodesExplored / stats.walkableCells) * 100.0;
    }

    printf("\n========================================\n");
    printf("       %s ANALYSIS REPORT\n", algorithmName);
    printf("========================================\n");

    printf("Path Status       : %s\n",
           result ? "FOUND" : "NOT FOUND");

    printf("Total Maze Cells  : %d\n",
           stats.totalCells);

    printf("Wall Cells        : %d\n",
           stats.wallCells);

    printf("Walkable Cells    : %d\n",
           stats.walkableCells);

    printf("Nodes Explored    : %d\n",
           nodesExplored);

    printf("Path Length       : %d steps\n",
           pathLength);

    printf("Search Coverage   : %.2f%%\n",
           coverage);

    printf("Execution Time    : %.2f microseconds\n",
           executionTime);

    printf("========================================\n");
}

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
        printf("\n1. Display Maze\n");
        printf("2. Solve Maze using BFS\n");
        printf("3. Solve Maze using DFS\n");
        printf("4. Compare BFS and DFS\n");
        printf("5. Reset Maze\n");
        printf("6. Create Custom Maze\n");
        printf("7. Run Tests\n");
        printf("8. Exit\n");


        
        printf("\nEnter your choice: ");

if (scanf("%d", &choice) != 1)
{
    printf("\nInvalid input! Please enter a number.\n");

    while (getchar() != '\n');

    continue;
}

        switch (choice)
        {
            case 1:
                printf("\nCurrent Maze:\n");
                displayMaze();
                break;

            case 2:
{
    initializeMaze();

    clock_t startTime = clock();

    int result = bfs();

    clock_t endTime = clock();

    double executionTime =
        ((double)(endTime - startTime) / CLOCKS_PER_SEC) * 1000000;

    displayAlgorithmReport(
        "BFS",
        result,
        getBFSNodesExplored(),
        getBFSPathLength(),
        executionTime
    );

    break;
}

            case 3:
{
    initializeMaze();

    clock_t startTime = clock();

    int result = dfs();

    clock_t endTime = clock();

    double executionTime =
        ((double)(endTime - startTime) / CLOCKS_PER_SEC) * 1000000;

    displayAlgorithmReport(
        "DFS",
        result,
        getDFSNodesExplored(),
        getDFSPathLength(),
        executionTime
    );

    break;
}

            case 4:
                compareAlgorithms();
                break;

            case 5:
                initializeMaze();

                printf("\nMaze has been reset successfully!\n");
                displayMaze();
                break;

            case 6:
                createCustomMaze();
                break;

            case 7:
    runTests();
    break;

case 8:
    printf("\nThank you for using Maze Path Finding System!\n");
    return 0;

            default:
                printf("\nInvalid choice! Please enter a number between 1 and 7.\n");
        }
    }

    return 0;
}