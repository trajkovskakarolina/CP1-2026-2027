/**
 * Week 2 - Tutorial 1 - Warmup (part 2)
 *
 * TASK: Define a variable number of type integer and read its value.
 * The program should check whether the variable is positive, negative, or 0.
 * The program should print the result.
 *
 * Example run:
 *   Please enter a number: -4
 *   The number is negative.
 */

#include <stdio.h>

int main() {

    int number;

    printf("Please enter a number: ");
    scanf("%i", &number);  // & gets the memory location of the variable

    // if / else if / else: exactly ONE of the three blocks is executed
    if (number > 0)
    {
        printf("The number is positive.\n");
    }
    else if (number < 0)
    {
        printf("The number is negative.\n");
    }
    else  // not positive and not negative -> it must be 0
    {
        printf("The number is 0.\n");
    }

    return 0;
}
