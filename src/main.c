// main.c
// Test file for bubble sort implementation
// this file is where our program STARTS. 
// we include "sort.h" so we can use bubble_sort and helper functions.

#include <stdio.h>    // needed for printf (printing to screen)
#include "sort.h"  //  our sorting function declarations

// Function to print an array of characters in an array as letters.      
void print_array(char arr[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]); // Using %d to see integer values for numbers
    }
    printf("\n");
}

// Function to print an array of letters
void print_letters(char arr[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%c ", arr[i]); // Print each as characters
    }
    printf("\n");
}

int main() {
         //--------- Example 1: Letters -----------
    char letter_arr1[] = {'z', 'S', 's', 'a'};    // our array of letters
    int len_letters = sizeof(letter_arr1) / sizeof(letter_arr1[0]);

    printf("Before sorting letters: ");
    print_letters(letter_arr1, len_letters);

// Sort letters using letters_in_order as comparison rule
    bubble_sort(letter_arr1, len_letters, letters_in_order);

    printf("After sorting letters:  ");
    print_letters(letter_arr1, len_letters);
    // Expected output (case insensitive): a S s z

    printf("\n");

          //------------- Example 2: Numbers
    char number_arr1[] = {4, -1, 2, 9};   // our array of numbers
    int len_numbers = sizeof(number_arr1) / sizeof(number_arr1[0]);

    printf("Before sorting numbers: ");
    print_array(number_arr1, len_numbers);

    // Sort numbers using numbers_in_asending order rule.
    bubble_sort(number_arr1, len_numbers, numbers_in_ascending_order);

    printf("After sorting numbers:  ");
    print_array(number_arr1, len_numbers);
    // Expected output: -1 2 4 9

    // End of program -> return 0 to show success

    return 0;
}
