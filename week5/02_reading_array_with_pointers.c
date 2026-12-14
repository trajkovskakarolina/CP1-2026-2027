/**
 * Week 5 - Pointers: reading and printing an array with pointers
 *
 * TASK:
 * Define an int array of LEN = 5 elements (use #define).
 * 1. Read the elements from the user WITHOUT array syntax (&arr[i]):
 *    use a pointer that starts at the first element and moves forward.
 * 2. Print the elements using a pointer and the dereference operator (*).
 * 3. Print the elements again, this time with a for loop that goes from
 *    the address of the first element to the address of the last element.
 *
 * Example run:
 *   Enter a number: 4
 *   Enter a number: 8
 *   Enter a number: 15
 *   Enter a number: 16
 *   Enter a number: 23
 *   Printing with a pointer: 4 8 15 16 23
 *   Printing from first to last address: 4 8 15 16 23
 *
 * Compile and run:
 *   gcc 02_reading_array_with_pointers.c -o reading_pointers
 *   ./reading_pointers
 */

#include <stdio.h>

#define LEN 5

int main() {

    int arr[LEN];

    // ---------- Part 1: reading ----------
    int* p = arr; // the name of the array gives the address of the first element

    for (int i = 0; i < LEN; i++)
    {
        printf("Enter a number: ");
        // scanf("%i", &arr[i]);   // ARRAY SYNTAX
        scanf("%i", p);            // no & needed: p is already an address
        p++;                       // move to the next element's address
    }

    // After the loop p points to the space AFTER our array,
    // so we need a new pointer that points to the first element again.

    // ---------- Part 2: printing with a pointer ----------
    int* p_new = arr;

    printf("Printing with a pointer: ");
    for (int i = 0; i < LEN; i++)
    {
        printf("%i ", *p_new); // the value stored at address p_new
        p_new++;               // move to the next address
    }
    printf("\n");

    // ---------- Part 3: loop over addresses ----------
    int* last_address = &arr[LEN - 1];

    printf("Printing from first to last address: ");
    for (int* current = arr; current <= last_address; current++)
    {
        printf("%i ", *current);
    }
    printf("\n");

    return 0;
}
