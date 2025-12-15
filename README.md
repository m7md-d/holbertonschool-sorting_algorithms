# C - Sorting algorithms & Big O

This project implements various sorting algorithms in C and analyzes their time complexity (Big O notation). The goal is to understand how different algorithms perform with different data structures (Arrays vs Linked Lists).

## Data Structures

The project relies on arrays and doubly linked lists. The list structure used is:

    typedef struct listint_s
    {
        const int n;
        struct listint_s *prev;
        struct listint_s *next;
    } listint_t;

## Requirements

- OS: Ubuntu 20.04 LTS
- Compiler: gcc
- Flags: -Wall -Werror -Wextra -pedantic -std=gnu89
- Style: Betty Style

## Compilation

To compile the sorting algorithms (example with Bubble Sort):

    gcc -Wall -Wextra -Werror -pedantic -std=gnu89 0-bubble_sort.c 0-main.c print_array.c -o bubble

## Implemented Algorithms

1. Bubble Sort: Sorts an array of integers in ascending order.
2. Insertion Sort: Sorts a doubly linked list of integers in ascending order.
3. Selection Sort: Sorts an array of integers using the Selection sort algorithm.
4. Quick Sort: Sorts an array of integers using the Quick sort algorithm (Lomuto partition scheme).

## Complexity Analysis

For each algorithm, the time complexity is analyzed for the following cases:
- Best Case
- Average Case
- Worst Case
