/**
 * Week 3 - Tutorial 2 - Exercise 3: largest, smallest, sum, average
 *
 * TASK: Write a programme which is provided with three int numbers by a user.
 *   - Find the largest of the 3 numbers.
 *   - Find the smallest of the 3 numbers.
 *   - Find the sum of the 3 numbers.
 *   - Find the average of the 3 numbers.
 * Use functions.
 *
 * Example run:
 *   Please enter 3 numbers: 4 9 2
 *   The largest number is: 9
 *   The smallest number is: 2
 *   The sum is: 15
 *   The average is: 5.000000
 */

#include <stdio.h>

// function declarations
int find_largest(int a, int b, int c);
int find_smallest(int a, int b, int c);

// main
int main() {

    int num1, num2, num3;

    printf("Please enter 3 numbers: ");
    scanf("%i %i %i", &num1, &num2, &num3);

    int largest = find_largest(num1, num2, num3);
    printf("The largest number is: %i\n", largest);

    int smallest = find_smallest(num1, num2, num3);
    printf("The smallest number is: %i\n", smallest);

    int sum = num1 + num2 + num3;
    printf("The sum is: %i\n", sum);

    // Dividing by 3.0 (a double) instead of 3 keeps the decimals.
    printf("The average is: %f\n", sum / 3.0);

    return 0;
}

// function implementations

int find_largest(int a, int b, int c) {
    int largest = a;  // assume a is the largest...

    if (b > largest)  // ...and correct it if we find a bigger one
    {
        largest = b;
    }
    if (c > largest)
    {
        largest = c;
    }

    return largest;
}

int find_smallest(int a, int b, int c) {
    int smallest = a;  // assume a is the smallest

    if (b < smallest)
    {
        smallest = b;
    }
    if (c < smallest)
    {
        smallest = c;
    }

    return smallest;
}
