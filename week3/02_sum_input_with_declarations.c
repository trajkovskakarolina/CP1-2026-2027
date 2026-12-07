/**
 * Week 3 - Tutorial 1 - Functions: sum input (with declarations)
 *
 * TASK: Same as the previous task - accept `n` numbers from the user
 * and sum them up using "int get_number_from_user()".
 *
 * In this version main() comes FIRST and the functions are implemented
 * BELOW it. That is why we must DECLARE the functions (write their
 * prototypes) at the top: it tells the compiler the name, the return type
 * and the parameters before the function is used.
 *
 * OUTPUT for n=2:
 *   How many numbers do you want to sum? 2
 *   Enter a number: 1
 *   Enter a number: 10
 *   The sum is: 11
 */

// HEADER FILES
#include <stdio.h>

// ---------------- FUNCTION DECLARATIONS ----------------
int get_number_from_user();
void print_output(int result);

// ---------------- MAIN ----------------

int main() {

    int n;
    printf("How many numbers do you want to sum? ");
    scanf("%i", &n);

    int sum = 0;

    for (int i = 0; i < n; i++)
    {
        int returned_number = get_number_from_user();  // FUNCTION CALL
        sum += returned_number;
    }

    print_output(sum);

    return 0;
}

// ---------------- FUNCTION IMPLEMENTATIONS ----------------

// Reads one integer from the user and returns it.
int get_number_from_user() {
    int number;
    printf("Enter a number: ");
    scanf("%i", &number);
    return number;
}

// Prints the result; returns nothing (void).
void print_output(int result) {
    printf("The sum is: %i\n", result);
}
