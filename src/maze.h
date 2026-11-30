#ifndef MAZE_H
#define MAZE_H

#define ROWS 10
#define COLS 10

#define WALL '#'
#define PATH ' '
#define START 'S'
#define END 'E'

typedef struct
{
    int row;
    int col;
} Position;

extern char maze[ROWS][COLS];

extern Position start;
extern Position end;

void initializeMaze();

void displayMaze();

int isValidPosition(int row, int col);

int isWalkable(int row, int col);

void createCustomMaze();

int validateMaze();

#endif