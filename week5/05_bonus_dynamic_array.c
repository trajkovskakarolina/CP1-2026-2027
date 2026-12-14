/**
 * Week 5 - BONUS: dynamic memory allocation
 *
 * *** THIS TASK IS A BONUS ***
 * Dynamic memory allocation (malloc, realloc, free) is NOT in the scope of
 * this course and will not be tested. It is here only for students who want
 * to see what pointers make possible.
 *
 * TASK:
 * Read numbers from the user until they enter -1, and print their average.
 * You do NOT know in advance how many numbers the user will enter, so a
 * fixed-size array (int arr[LEN]) is not enough. Instead:
 * - start with space for 2 integers, using malloc();
 * - every time the array is full, make it 2 places bigger with realloc();
 * - at the end, release the memory with free().
 *
 * Example run:
 *   Enter a number (-1 to exit): 4
 *   Enter a number (-1 to exit): 8
 *   Enter a number (-1 to exit): 15
 *   Array is full - growing from 2 to 4 elements
 *   Enter a number (-1 to exit): 16
 *   Enter a number (-1 to exit): 23
 *   Array is full - growing from 4 to 6 elements
 *   Enter a number (-1 to exit): -1
 *   Average: 13.200000
 *
 * Compile and run:
 *   gcc 05_bonus_dynamic_array.c -o dynamic
 *   ./dynamic
 */

#include <stdio.h>
#include <stdlib.h> // malloc(), realloc() and free()

int main() {

    int len = 2; // initial length (capacity) of the array

    // The pointer itself is stored on the STACK,
    // the memory it points to is allocated on the HEAP.
    int* array = malloc(sizeof(int) * len); // 2 * 4 bytes = 8 bytes

    if (array == NULL) // malloc returns NULL if there is no free memory
    {
        printf("Memory allocation failed!\n");
        return 1;
    }

    // NOTE: sizeof(array) / sizeof(array[0]) does NOT work here!
    // array is a pointer, so sizeof(array) is the size of an ADDRESS (8 bytes),
    // not the size of the memory it points to. We must remember len ourselves.

    int input = 0;
    int count = 0; // how many numbers we have stored so far

    do
    {
        printf("Enter a number (-1 to exit): ");
        scanf("%i", &input);

        if (input != -1)
        {
            if (count == len) // the array is full, make it bigger
            {
                printf("Array is full - growing from %i to %i elements\n", len, len + 2);
                len += 2;

                // realloc keeps the old values and gives us a bigger block.
                // We use a temporary pointer, so we don't lose the old
                // memory if realloc fails.
                int* bigger = realloc(array, sizeof(int) * len);
                if (bigger == NULL)
                {
                    printf("Memory allocation failed!\n");
                    free(array);
                    return 1;
                }
                array = bigger;
            }

            array[count] = input; // works just like a normal array
            count++;
        }

    } while (input != -1);

    if (count == 0)
    {
        printf("No numbers were entered.\n");
    }
    else
    {
        int total = 0;
        for (int i = 0; i < count; i++)
        {
            total += array[i];
        }
        printf("Average: %f\n", (float) total / count);
    }

    free(array); // RELEASE THE USED MEMORY - always free what you malloc

    return 0;
}
