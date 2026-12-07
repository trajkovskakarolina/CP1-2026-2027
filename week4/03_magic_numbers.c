/**
 * Week 4 - Functions: magic numbers
 *
 * A number is "magic" if it is equal to the sum of its divisors smaller
 * than itself.
 *   6  -> divisors 1, 2, 3        -> 1 + 2 + 3 = 6          -> magic
 *   28 -> divisors 1, 2, 4, 7, 14 -> 1 + 2 + 4 + 7 + 14 = 28 -> magic
 *   12 -> divisors 1, 2, 3, 4, 6  -> 1 + 2 + 3 + 4 + 6 = 16 -> NOT magic
 *
 * TASK:
 * 1. Write a function int is_magic(int num) which returns 1 if num is magic
 *    and 0 if it is not. Test it with a number entered by the user.
 * 2. Write a function void find_all_magic(int arr[], int len) which prints
 *    all magic numbers in an array.
 * 3. Write a function void check_sum(int arr[], int len) which checks if the
 *    sum of all elements in the array is a magic number.
 * Functions 2 and 3 should use is_magic() - functions can call other functions.
 *
 * Example run:
 *   Please enter n: 28
 *   The number is magic.
 *   Magic numbers in the array: 6 28 496
 *   The sum of the array (560) is not magic.
 *
 * Compile and run:
 *   gcc 03_magic_numbers.c -o magic
 *   ./magic
 */

#include <stdio.h>

// function declarations
int is_magic(int num);
void find_all_magic(int arr[], int len); // when working with arrays, always pass the length too
void check_sum(int arr[], int len);

// main
int main() {

    // Part 1: check one number
    int n;
    printf("Please enter n: ");
    scanf("%i", &n);

    if (is_magic(n)) // is_magic returns 1 (true) or 0 (false)
    {
        printf("The number is magic.\n");
    }
    else
    {
        printf("The number is not magic.\n");
    }

    // Part 2 and 3: work with an array
    int arr[] = {6, 28, 12, 496, 8, 10};

    // sizeof works ONLY here, where the array was created.
    // Inside a function, arr is just an address, so we pass the length as a parameter.
    int len = sizeof(arr) / sizeof(arr[0]);

    find_all_magic(arr, len);
    check_sum(arr, len);

    return 0;
}

// function implementations

int is_magic(int num) {

    // 0 and 1 have no divisors smaller than themselves, so they are not magic
    // (negative numbers are not magic either)
    if (num <= 1)
    {
        return 0;
    }

    // Add up every divisor from 1 to num - 1.
    // Start at 1, because we cannot divide by 0.
    int sum = 0;
    for (int i = 1; i < num; i++)
    {
        if (num % i == 0) // i divides num with no remainder -> i is a divisor
        {
            sum += i;
        }
    }

    // sum == num is a condition: in C it evaluates to 1 if true, 0 if false
    return sum == num;
}

void find_all_magic(int arr[], int len) {
    printf("Magic numbers in the array: ");

    for (int i = 0; i < len; i++)
    {
        if (is_magic(arr[i])) // reuse the function from Part 1
        {
            printf("%i ", arr[i]);
        }
    }
    printf("\n");
}

void check_sum(int arr[], int len) {

    // Step 1: find the sum of all elements
    int sum = 0;
    for (int i = 0; i < len; i++)
    {
        sum += arr[i];
    }

    // Step 2: check whether the sum is magic using is_magic()
    if (is_magic(sum))
    {
        printf("The sum of the array (%i) is magic.\n", sum);
    }
    else
    {
        printf("The sum of the array (%i) is not magic.\n", sum);
    }
}
