/**
 * Week 4 - Functions: power
 *
 * TASK:
 * 1. Given a non-negative integer n and a non-negative integer p, write a function
 *        int power(int n, int p)
 *    which computes n to the power of p (n^p), WITHOUT using pow() from <math.h>.
 *    Use the function to read a number n from the user and print n^3.
 *
 * 2. Use the same function to read three integers a, b and c and compute
 *        2^a + 3^b - 4^c
 *
 * 3. Update the power function to handle the case p = 0 (any number ^ 0 = 1).
 *
 * Example run:
 *   Please enter n: 5
 *   5 ^ 3 = 125
 *   Enter three integers a, b and c: 2 3 1
 *   2^2 + 3^3 - 4^1 = 27
 *
 * Compile and run:
 *   gcc 02_power_function.c -o power
 *   ./power
 */

#include <stdio.h>

// function declarations
int power(int n, int p); // returns n ^ p

// main
int main() {

    // Part 1: n ^ 3
    int n;
    printf("Please enter n: ");
    scanf("%i", &n);

    int result = power(n, 3); // the function returns a value, we store it
    printf("%i ^ %i = %i\n", n, 3, result);

    // Part 2: 2^a + 3^b - 4^c
    int a, b, c;
    printf("Enter three positive integers a, b and c: ");
    scanf("%i %i %i", &a, &b, &c);

    // The same function is called three times with different arguments
    int result2 = power(2, a) + power(3, b) - power(4, c);
    printf("2^%i + 3^%i - 4^%i = %i\n", a, b, c, result2);

    return 0;
}

// function implementations
int power(int n, int p) {

    // Part 3: special case, n ^ 0 = 1
    if (p == 0)
    {
        return 1;
    }

    // n ^ p = n * n * ... * n (p times)
    // We start from 1 (not 0), because we are multiplying.
    int res = 1;
    for (int i = 0; i < p; i++)
    {
        res *= n; // same as: res = res * n;
    }

    return res;
}
