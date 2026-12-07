/**
 * Week 3 - Tutorial 2 - Exercise 7: array sum and product
 *
 * TASK: Define an integer array test_array.
 * Your objective is to:
 *   - Allow the user to input each element of the array.
 *   - Calculate the sum of all elements in the array.
 *   - Calculate the product of all elements in the array.
 *
 * Example run:
 *   Enter 10 numbers:
 *   1 2 3 4 5 6 7 8 9 10
 *   Sum: 55
 *   Product: 3628800
 */

#include <stdio.h>

#define LEN 10

int main() {

    int test_array[LEN];

    printf("Enter %i numbers:\n", LEN);
    for (int i = 0; i < LEN; i++)
    {
        scanf("%i", &test_array[i]);
    }

    int sum = 0;              // neutral value for addition is 0
    long long product = 1;    // neutral value for multiplication is 1
                              // (long long, because a product grows very fast)

    for (int i = 0; i < LEN; i++)
    {
        sum += test_array[i];
        product *= test_array[i];
    }

    printf("Sum: %i\n", sum);
    printf("Product: %lld\n", product);  // %lld -> long long

    return 0;
}
