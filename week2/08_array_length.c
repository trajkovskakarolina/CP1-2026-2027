/**
 * Week 2 - Tutorial 1 - Constructs: array length
 *
 * TASK: Define an int array with 5 elements, print every element,
 * and calculate the length of the array using sizeof.
 *
 * Example output:
 *   The element at position 0 is: 4.
 *   ...
 *   The size of the array in bytes is: 20
 *   The size of one element in bytes is: 4
 *   The number of elements (length) is: 5
 */

#include <stdio.h>

int main() {

    int arr[5] = {4, 6, 7, 8, 2};

    // Indexes start at 0, so the last element is at position 4.
    for (int i = 0; i < 5; i++)
    {
        printf("The element at position %i is: %i.\n", i, arr[i]);
    }

    // sizeof gives a size in BYTES (an int is usually 4 bytes)
    int total_size = sizeof(arr);       // size of the WHOLE array in bytes
    printf("The size of the array in bytes is: %i\n", total_size);

    int element_size = sizeof(arr[0]);  // size of ONE element in bytes
    printf("The size of one element in bytes is: %i\n", element_size);

    // whole size / size of one element = number of elements
    int length = total_size / element_size;
    printf("The number of elements (length) is: %i\n", length);

    return 0;
}
