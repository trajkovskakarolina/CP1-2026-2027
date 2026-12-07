/**
 * Week 2 - Tutorial 1 - Nested loops: print n x k
 *
 * TASK: Write a program that counts n times to the value of a variable k.
 * Read and validate both k and n from the user.
 *
 * Example output for n=3 and k=10:
 *   1 2 3 4 5 6 7 8 9 10
 *   1 2 3 4 5 6 7 8 9 10
 *   1 2 3 4 5 6 7 8 9 10
 */

#include <stdio.h>

int main() {

    int n, k;

    printf("Please enter n and k: ");
    scanf("%i %i", &n, &k);  // read two integers at once

    if (n <= 0 || k <= 0)
    {
        printf("Invalid input: n and k must be positive integers.\n");
        return 1;
    }

    // Outer loop: how many LINES we print (n times)
    for (int i = 0; i < n; i++)
    {
        // Inner loop: the numbers on ONE line (1 .. k)
        for (int j = 1; j <= k; j++)
        {
            printf("%i ", j);  // the space keeps the numbers apart
        }
        // we are done counting -> go to the next line
        printf("\n");
    }

    return 0;
}
