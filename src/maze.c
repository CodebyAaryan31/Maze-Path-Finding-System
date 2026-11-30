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

void createCustomMaze()
{
    printf("\nCreate Your Custom Maze\n");
    printf("Use '#' for walls and spaces for paths.\n");
    printf("Enter 'S' for start and 'E' for destination.\n");

    printf("\nEnter maze row by row (%d rows):\n", ROWS);

    int startCount = 0;
    int endCount = 0;

    for (int row = 0; row < ROWS; row++)
    {
        printf("Row %d: ", row + 1);

        for (int col = 0; col < COLS; col++)
        {
            scanf(" %c", &maze[row][col]);

            if (maze[row][col] == 'S')
            {
                start.row = row;
                start.col = col;
                startCount++;
            }

            if (maze[row][col] == 'E')
            {
                end.row = row;
                end.col = col;
                endCount++;
            }
        }
    }

    if (startCount != 1 || endCount != 1)
    {
        printf("\nInvalid maze!\n");
        printf("The maze must contain exactly one S and one E.\n");

        initializeMaze();
        return;
    }

    printf("\nCustom maze created successfully!\n");
    displayMaze();
}