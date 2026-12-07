/**
 * Week 3 - Tutorial 2 - Exercise 8: array max, min, reverse
 *
 * TASK: Define an integer array with 10 elements:
 *   - Allow the user to enter each element of the array.
 *   - Find and print the maximum and minimum elements in the array.
 *   - Print the elements of the array in reverse order.
 * Use the functions get_min() and get_max(), which return the POSITION
 * (index) of the smallest / largest element.
 *
 * Example run:
 *   Enter 10 numbers:
 *   5 3 9 1 7 2 8 6 4 0
 *   The maximum is 9 (at position 2).
 *   The minimum is 0 (at position 9).
 *   Array in reverse: 0 4 6 8 2 7 1 9 3 5
 */

#include <stdio.h>

#define LEN 10

// function declarations
int get_min(int array[], int length);
int get_max(int array[], int length);

int main() {

    int arr[LEN];

    printf("Enter %i numbers:\n", LEN);
    for (int i = 0; i < LEN; i++)
    {
        scanf("%i", &arr[i]);
    }

    int max_i = get_max(arr, LEN);
    printf("The maximum is %i (at position %i).\n", arr[max_i], max_i);

    int min_i = get_min(arr, LEN);
    printf("The minimum is %i (at position %i).\n", arr[min_i], min_i);

    printf("Array in reverse: ");
    for (int i = LEN - 1; i >= 0; i--)
    {
        printf("%i ", arr[i]);
    }
    printf("\n");

    return 0;
}

// Returns the position of the smallest element.
int get_min(int array[], int length) {

    int position = 0;  // assume the first element is the smallest

    for (int i = 1; i < length; i++)
    {
        if (array[i] < array[position])
        {
            position = i;  // found a smaller one, remember where it is
        }
    }

    return position;
}

// Returns the position of the largest element.
int get_max(int array[], int length) {

    int position = 0;  // assume the first element is the largest

    for (int i = 1; i < length; i++)
    {
        if (array[i] > array[position])  
        {
            position = i;
        }
    }

    return position;
}
