// sort.c
// Implementation of Bubble Sort and helper functions
// This file contains the Real working code for the functions
// That were only declared in sort.h

#include <stdio.h>     // This allows us use printf (for debugging if needed)
#include <stdbool.h>   // bool type (true/false)
#include <ctype.h>   // allows us to use tolower() for case-insensitive comparing
#include "sort.h"    // Include our own header file

// Function to swap two elements in an array, it means that this function takes the *addresses* of two characters (*a and *b).
// It uses a temporary vaiable to exchange thier stored values.
void swap(char *a, char *b) {
    char temp = *a;  // Store value of *a in temp
    *a = *b;         // Assign *b to *a (move b into a)
    *b = temp;       // Assign temp to *b (original *a) or move temp (old a) into b
}

// letters_in_order() function
// Function to check if two letters are in order (case insensitive)
// This compares two letters, ignoring uppercase/lowercase differences.
// For example 'A' and 'a' are the same when we campare alphabetically.
bool letters_in_order(char a, char b) {
    // Convert both characters to lowercase for comparison
    a = tolower(a);     // convert first letter to lowercase
    b = tolower(b);     // convert second letter to lowercase
        
    return a <= b;      // Return true if a <= b
}

// bubble_sort()function
// This checks if numbers are sorted from small to big
// Example: 2<= 5 is good (true)
bool numbers_in_ascending_order(char a, char b) {
    // Return true if a <= b
    return a <= b;               // return true if numbers are in correct order
}

// bubble_sort()function (implementation)
//Bubble sort compares each element with the next one,
// If they are not in correct order then swap them.
// This continues intil no swap happen then list is sorted.
void bubble_sort(char arr[], int n, bool (*pair_is_in_order)(char a, char b)) {
    bool swapping_occurred;    // this keeps track if any swap happened
     

    // we repeat sorting attemps over and over and over
    // until no swapping is needed anymore.
    do {
        swapping_occurred = false; // Initially no swapping or assume no swaps this round


        // Loop through array from element 1  to n-1
        for (int i = 1; i < n; i++) {
            // If pair (elements) are not in order
            // pair_is_in_order function will return false,
            // so we must swap them.
            if (!pair_is_in_order(arr[i - 1], arr[i])) {
                swap(&arr[i - 1], &arr[i]);            // send adresses to swap them
                swapping_occurred = true;              //a swap happened or not done sorting yet
            }
        }
        // After each pass, largest element moves to the end of array,
        // so, the next loop will check fewer elements
        n--;
    } while (swapping_occurred); // Continue or repeat until no swapping happend.
}
