/**
 * Week 2 - Tutorial 1 - Constructs: reverse an int array using a constant length
 *
 * TASK: Read LEN integers from the user into an array.
 * Print the array, then print it in reverse order.
 *
 * Example run (LEN = 4):
 *   Enter a number: 1
 *   Enter a number: 2
 *   Enter a number: 3
 *   Enter a number: 4
 *   Original: [ 1 2 3 4 ]
 *   Reversed: [ 4 3 2 1 ]
 */

#include <stdio.h>

#define LEN 4  // a constant - change it here and the whole program adapts

int main() {

    int numbers[LEN];  // the size of an array must be known: we use the constant

    for (int i = 0; i < LEN; i++)
    {
        printf("Enter a number: ");
        scanf("%i", &numbers[i]);  // & gives the memory address of the element at position i
    }

    // Print from the first (0) to the last (LEN - 1) element
    printf("Original: [ ");
    for (int i = 0; i < LEN; i++)
    {
        printf("%i ", numbers[i]);
    }
    printf("]\n");

    // Print from the last (LEN - 1) back to the first (0) element
    printf("Reversed: [ ");
    for (int i = LEN - 1; i >= 0; i--)
    {
        printf("%i ", numbers[i]);
    }
    printf("]\n");

    return 0;
}
