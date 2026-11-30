# Maze Path Finding System

A terminal-based maze-solving application developed in C using fundamental Data Structures and Algorithms concepts.

The project represents a maze as a graph and uses Breadth-First Search (BFS) and Depth-First Search (DFS) to find paths from a starting point to a destination.

## Features

- Maze representation using a 2D grid
- Graph-based maze traversal
- Breadth-First Search (BFS)
- Depth-First Search (DFS)
- Queue implementation for BFS
- Recursive traversal for DFS
- Path visualization
- Custom maze input
- Maze validation
- BFS and DFS comparison
- Basic testing system
- Maze reset functionality

## Technologies Used

- C Programming Language
- Graph
- Breadth-First Search (BFS)
- Depth-First Search (DFS)
- Queue
- Recursion
- VS Code
- GCC Compiler

## Maze Symbols

| Symbol | Meaning |
|---|---|
| `#` | Wall |
| `S` | Starting point |
| `E` | Destination |
| ` ` | Walkable path |
| `*` | Solved path |

For custom maze input, use `.` to represent walkable paths.

## Algorithms

### Breadth-First Search (BFS)

BFS explores neighboring nodes level by level using a queue.

It guarantees the shortest path in an unweighted graph.

### Depth-First Search (DFS)

DFS explores a path as deeply as possible before backtracking.

It is implemented using recursion and does not guarantee the shortest path.

## Project Structure

```text
Maze-Path-Finding-System/
│
├── src/
│   ├── main.c
│   ├── maze.c
│   ├── maze.h
│   ├── queue.c
│   ├── queue.h
│   ├── bfs.c
│   ├── bfs.h
│   ├── dfs.c
│   ├── dfs.h
│   ├── tests.c
│   └── tests.h
│
├── README.md
└── .gitignore
```

## How to Run

### 1. Clone the repository

```bash
git clone YOUR_GITHUB_REPOSITORY_URL
```

### 2. Navigate into the project folder

```bash
cd Maze-Path-Finding-System
```

### 3. Compile

```bash
gcc src/main.c src/maze.c src/queue.c src/bfs.c src/dfs.c src/tests.c -o maze
```

### 4. Run

On Windows:

```bash
.\maze.exe
```

## Learning Objectives

This project demonstrates the practical implementation of:

- Graph representation
- Graph traversal algorithms
- BFS
- DFS
- Queue operations
- Recursion
- Backtracking
- Pathfinding

## Author

**Aaryan Patidar**

B.Tech CSE – Artificial Intelligence & Data Science

## Academic Project

Developed as a Data Structures and Algorithms project using C programming.