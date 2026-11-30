#include <stdio.h>
#include "maze.h"
#include "dfs.h"

int visited[ROWS][COLS] = {0};

int dfsNodesExplored = 0;
int dfsPathLength = 0;

int dfsRecursive(int row, int col)
{
    // Destination reached
    if (row == end.row && col == end.col)
    {
        return 1;
    }   

    // Mark current cell as visited
    visited[row][col] = 1;
    dfsNodesExplored++;

    // Four possible movement directions
    int rowDirection[] = {-1, 1, 0, 0};
    int colDirection[] = {0, 0, -1, 1};

    // Explore all four directions
    for (int direction = 0; direction < 4; direction++)
    {
        int newRow = row + rowDirection[direction];
        int newCol = col + colDirection[direction];

        // Check whether the next cell is valid
        if (isWalkable(newRow, newCol) &&
            !visited[newRow][newCol])
        {
            // Recursively explore the next cell
            if (dfsRecursive(newRow, newCol))
{
    dfsPathLength++;

    if (maze[row][col] != 'S')
    {
        maze[row][col] = '*';
    }

    return 1;
}
        }
    }

    // No path found from this cell
    return 0;
}

int dfs()
{
    dfsNodesExplored = 0;
    dfsPathLength = 0;
    // Reset visited array
    for (int row = 0; row < ROWS; row++)
    {
        for (int col = 0; col < COLS; col++)
        {
            visited[row][col] = 0;
        }
    }

    int result = dfsRecursive(start.row, start.col);

    if (result)
    {
        printf("\nPath found using DFS!\n");
        printf("\nSolved Maze:\n");
        displayMaze();
    }
    else
    {
        printf("\nNo path exists using DFS!\n");
    }

    return result;
}
int getDFSNodesExplored()
{
    return dfsNodesExplored;
}

int getDFSPathLength()
{
    return dfsPathLength;
}
