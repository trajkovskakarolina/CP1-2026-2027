/**
 * Week 2 - Tutorial 1 - Factorial
 *
 * TASK: Read a non-negative integer n from the user and print n!
 *       n! = 1 * 2 * 3 * ... * n      (and 0! = 1)
 *
 * Example run:
 *   Enter a non-negative number: 5
 *   The factorial of 5 is 120.
 */

#include <stdio.h>

int main() {

    int n;

    // Factorials grow very fast (13! no longer fits in an int),
    // so we use the biggest unsigned integer type. It works up to 20!.
    unsigned long long factorial = 1;  // start at 1, because we multiply

    printf("Enter a non-negative number: ");
    int correct = scanf("%i", &n);

    if (correct != 1 || n < 0)
    {
        printf("Invalid input.\n");
        return 1;
    }

    for (int i = 1; i <= n; i++)
    {
        factorial *= i;  // same as factorial = factorial * i
    }

    // %llu is the format specifier for unsigned long long
    printf("The factorial of %i is %llu.\n", n, factorial);

    return 0;
}
