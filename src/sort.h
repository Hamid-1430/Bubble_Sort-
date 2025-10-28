// sort.h
// Header file for Bubble Sort implementation

#ifndef SORT_H
#define SORT_H

#include <stdbool.h>  // we include this for using bool type which means a value that can be true or false.

// Function declarations, where we tell compiler WHAT function exist, what they are called, and what parameters they take
// but we do not write the code of those functions here. (their real code is in sort.c)

// bubble_sort()
// arr[] is the array of characters to sort, n is number of elements in array,
// pair_is_in_order is a *funtion pointer*
//  to decide whther two values are in the correct order or not
void bubble_sort(char arr[], int n, bool (*pair_is_in_order)(char a, char b));

// letters_in_order()
// cheks if two letters are in correct alphabetical order
bool letters_in_order(char a, char b);

// numbers_in_ascending_order()
// checks if numbers are in ascending order
bool numbers_in_ascending_order(char a, char b);

// swap()
// swap two elements in an arry
// we pass *a and *b, which are addresses of characters
// so we can change their values in memory
void swap(char *a, char *b);

#endif
