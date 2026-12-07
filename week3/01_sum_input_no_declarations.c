/**
 * Week 3 - Tutorial 1 - Functions: sum input (no declarations)
 *
 * TASK: Write a program that accepts `n` numbers from the user and sums them up.
 * Implement the function "int get_number_from_user()", which handles
 * acquiring numbers from the user.
 *
 * In this version the functions are written ABOVE main(), so the compiler
 * already knows them when main() calls them - no declarations needed.
 *
 * OUTPUT for n=5:
 *   How many numbers do you want to sum? 5
 *   Enter a number: 1
 *   Enter a number: 2
 *   Enter a number: 1
 *   Enter a number: 6
 *   Enter a number: 5
 *   The sum is: 15
 *
 * OUTPUT for n=2:
 *   How many numbers do you want to sum? 2
 *   Enter a number: 1
 *   Enter a number: 10
 *   The sum is: 11
 */

// HEADER FILES
#include <stdio.h>

// ---------------- FUNCTIONS ----------------

// Reads one integer from the user and RETURNS it.
// The function type is int because the returned value is an int.
int get_number_from_user() {
    int number;
    printf("Enter a number: ");
    scanf("%i", &number);
    return number;  // send the value back to the caller
}

// Prints the result. It returns nothing, so its type is void.
void print_output(int result) {
    printf("The sum is: %i\n", result);
    return;  // optional in a void function: the function ends here
}

// ---------------- MAIN ----------------

int main() {

    int n;
    printf("How many numbers do you want to sum? ");
    scanf("%i", &n);

    int sum = 0;  // start from 0

    for (int i = 0; i < n; i++)
    {
        int returned_number = get_number_from_user();  // FUNCTION CALL
        sum += returned_number;
    }

    print_output(sum);

    return 0;
}
