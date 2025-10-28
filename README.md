Bubble_Sort

Author: Hamidullah Nasrat

This project implements the Bubble Sort algorithm in the C programming language. The algorithm repeately compares neighboring elements in an array and swaps them if they are in the wrong order. Sorting continues until no more swaps are needed. 
This project supports sorting:
 1. Alphabet letters (cas-insensitive)
 2. Numbers (ascending order)
---------------------
Project_Structure

Bubble_Sort/
|--src/
|   |--main.c   # Tests the sorting functions
|   |--sort.c   # Implementation of bubble sort logic
|   |--sort.h   # Header file: function declarations
|--README.md    # Project documentation
--------------------------
Features
Bubble Sort implementation
Function pointer to choose comparision logic
Swap function
Case-insensitive letter comparison
Supports sorting of numeric arrays
----------------------

How to Compile and Run

clang src/main.c src/sort.c -o bubble_sort.exe
./bubble_sort.exe
-------------------------------------
Example Output
![alt text](image.png)
