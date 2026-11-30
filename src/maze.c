#include <stdio.h>
#include "maze.h"

char maze[ROWS][COLS];

Position start;
Position end;

void initializeMaze()
{
    char predefinedMaze[ROWS][COLS] =
    {
        {'#','#','#','#','#','#','#','#','#','#'},
        {'#','S',' ',' ','#',' ',' ',' ',' ','#'},
        {'#',' ','#',' ','#',' ','#','#',' ','#'},
        {'#',' ','#',' ',' ',' ','#',' ',' ','#'},
        {'#',' ','#','#','#',' ','#',' ','#','#'},
        {'#',' ',' ',' ','#',' ',' ',' ','#','#'},
        {'#','#','#',' ','#','#','#',' ','#','#'},
        {'#',' ',' ',' ',' ',' ','#',' ',' ','#'},
        {'#','#','#','#','#',' ',' ',' ','E','#'},
        {'#','#','#','#','#','#','#','#','#','#'}
    };

    for (int i = 0; i < ROWS; i++)
    {
        for (int j = 0; j < COLS; j++)
        {
            maze[i][j] = predefinedMaze[i][j];

            if (maze[i][j] == START)
            {
                start.row = i;
                start.col = j;
            }

            if (maze[i][j] == END)
            {
                end.row = i;
                end.col = j;
            }
        }
    }
}

void displayMaze()
{
    printf("\n");

    for (int i = 0; i < ROWS; i++)
    {
        for (int j = 0; j < COLS; j++)
        {
            printf("%c ", maze[i][j]);
        }

        printf("\n");
    }

    printf("\n");
}

int isValidPosition(int row, int col)
{
    if (row >= 0 && row < ROWS &&
        col >= 0 && col < COLS)
    {
        return 1;
    }

    return 0;
}

int isWalkable(int row, int col)
{
    if (!isValidPosition(row, col))
    {
        return 0;
    }

    if (maze[row][col] == WALL)
    {
        return 0;
    }

    return 1;
}