#include <stdio.h>
#include <string.h>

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
    char inputRow[100];

    printf("\n====================================\n");
    printf("         CREATE CUSTOM MAZE\n");
    printf("====================================\n");

    printf("Symbols:\n");
    printf("# = Wall\n");
    printf("Space = Path\n");
    printf("S = Starting point\n");
    printf("E = Destination\n");

    printf("\nEnter exactly %d characters per row.\n", COLS);
    printf("Enter %d rows.\n\n", ROWS);

    int startCount = 0;
    int endCount = 0;

    for (int row = 0; row < ROWS; row++)
    {
        printf("Row %d: ", row + 1);

        scanf("%99s", inputRow);

        if (strlen(inputRow) != COLS)
        {
            printf("\nInvalid row length!\n");
            printf("Each row must contain exactly %d characters.\n", COLS);

            initializeMaze();
            return;
        }

        for (int col = 0; col < COLS; col++)
        {
            if (inputRow[col] == '.')
{
    maze[row][col] = ' ';
}
else
{
    maze[row][col] = inputRow[col];
}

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

    if (!validateMaze())
    {
        printf("\nCustom maze rejected!\n");
        initializeMaze();
        return;
    }

    printf("\nCustom maze created successfully!\n");
    displayMaze();
}

int validateMaze()
{
    int startCount = 0;
    int endCount = 0;

    for (int row = 0; row < ROWS; row++)
    {
        for (int col = 0; col < COLS; col++)
        {
            char cell = maze[row][col];

            if (cell == 'S')
            {
                startCount++;
            }
            else if (cell == 'E')
            {
                endCount++;
            }
            else if (cell != '#' && cell != ' ')
            {
                printf("\nInvalid character '%c' at row %d, column %d\n",
                       cell, row + 1, col + 1);

                return 0;
            }
        }
    }

    if (startCount != 1)
    {
        printf("\nMaze must contain exactly one starting point (S).\n");
        return 0;
    }

    if (endCount != 1)
    {
        printf("\nMaze must contain exactly one destination (E).\n");
        return 0;
    }

    return 1;
}
MazeStatistics calculateMazeStatistics()
{
    MazeStatistics stats;

    stats.totalCells = ROWS * COLS;
    stats.wallCells = 0;
    stats.walkableCells = 0;

    for (int row = 0; row < ROWS; row++)
    {
        for (int col = 0; col < COLS; col++)
        {
            if (maze[row][col] == '#')
            {
                stats.wallCells++;
            }
            else
            {
                stats.walkableCells++;
            }
        }
    }

    return stats;
}