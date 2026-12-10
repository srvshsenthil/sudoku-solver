# Sudoku Solver (C++)

A simple 9×9 Sudoku Solver implemented in C++ using the **Backtracking algorithm**.

## Features
- Solves standard 9×9 Sudoku puzzles.
- Uses `0` to represent empty cells.
- Checks row, column, and 3×3 subgrid constraints.
- Uses recursion and backtracking to find a solution.
- Displays the original and solved Sudoku boards.

## Concepts Used
- 2D Arrays
- Functions
- Loops and Conditional Statements
- Recursion
- Backtracking

## Input Format

Enter 9 rows containing 9 integers each. Use `0` for empty cells.

Example:
```text
5 3 0 0 7 0 0 0 0
6 0 0 1 9 5 0 0 0
0 9 8 0 0 0 0 6 0
8 0 0 0 6 0 0 0 3
4 0 0 8 0 3 0 0 1
7 0 0 0 2 0 0 0 6
0 6 0 0 0 0 2 8 0
0 0 0 4 1 9 0 0 5
0 0 0 0 8 0 0 7 9
```

## Algorithm

The solver uses **Backtracking**:
1. Find an empty cell.
2. Try numbers from 1 to 9.
3. Check whether the number satisfies Sudoku constraints.
4. If valid, recursively solve the remaining cells.
5. If a choice leads to an invalid solution, undo it and try another number.
6. Continue until the puzzle is solved or no solution exists.
