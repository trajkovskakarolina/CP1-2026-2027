/**
 * Week 2 - Tutorial 1 - Exercise 1: Fibonacci numbers
 *
 * TASK: Read n from the user and print the first n Fibonacci numbers.
 * The sequence starts with 0 and 1; every next number is the sum
 * of the previous two: 0 1 1 2 3 5 8 13 ...
 *
 * Example run:
 *   Please enter n: 8
 *   Fibonacci sequence: 0 1 1 2 3 5 8 13
 */

#include <stdio.h>

int main() {

    int n;
    int f1 = 0;  // the number before the previous one
    int f2 = 1;  // the previous number
    int fib_num; // the next number in the sequence

    printf("Please enter n: ");
    int correct = scanf("%i", &n);

    if (correct != 1 || n <= 0)
    {
        printf("Invalid input: n must be a positive integer.\n");
        return 1;
    }

    printf("Fibonacci sequence: ");

    if (n == 1)  // only the first number
    {
        printf("%i\n", f1);
        return 0;
    }

    printf("%i %i ", f1, f2);  // the first two numbers are always 0 and 1

    // we already printed 2 numbers, print the remaining n - 2
    for (int count = 2; count < n; count++)
    {
        fib_num = f1 + f2;
        printf("%i ", fib_num);

        // shift forward: the old "previous" becomes the "one before"
        f1 = f2;
        f2 = fib_num;
    }
    printf("\n");

    return 0;
}
