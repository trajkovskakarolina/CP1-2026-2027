/**
 * Week 4 - Functions: km/h <-> m/s conversion
 *
 * TASK: Write a program that converts speed from km/h to m/s and vice versa.
 * The user selects the direction of conversion by entering the number 1 or 2,
 * and then enters the value to convert.
 *
 * Implement two functions:
 *   double to_mps(double num) - converts km/h to m/s
 *   double to_kmh(double num) - converts m/s to km/h
 * Use a constant for the conversion factor: 1 m/s = 3.6 km/h
 *
 * If the user enters something other than 1 or 2, print "Invalid input."
 *
 * Example run:
 *   Select the direction of conversion:
 *   1) km/h -> m/s
 *   2) m/s -> km/h
 *   2
 *   Enter the value: 1
 *   km/h: 3.600000
 *
 * Compile and run:
 *   gcc 01_kmh_conversion.c -o kmh
 *   ./kmh
 */

#include <stdio.h>

// the conversion factor: 1 m/s = 3.6 km/h.
#define COEFFICIENT 3.6

// function declarations
double to_mps(double num); // km/h -> m/s
double to_kmh(double num); // m/s -> km/h

// main
int main() {

    int direction; // 1 or 2
    double amount; // the speed the user wants to convert (can have decimals)

    // Step 1: let the user choose the direction
    printf("Select the direction of conversion:\n");
    printf("1) km/h -> m/s\n");
    printf("2) m/s -> km/h\n");
    scanf("%i", &direction);

    // Step 2: read the value (%lf is used for reading a double)
    printf("Enter the value: ");
    scanf("%lf", &amount);

    // Step 3: call the right function depending on the direction
    if (direction == 1)
    {
        printf("m/s: %lf\n", to_mps(amount));
    }
    else if (direction == 2)
    {
        printf("km/h: %lf\n", to_kmh(amount));
    }
    else
    {
        printf("Invalid input.\n");
        return 1; // a non-zero return value means the program ended with an error
    }

    return 0;
}

// function implementations

// km/h is the bigger number, so to get m/s we divide by 3.6
double to_mps(double num) {
    return num / COEFFICIENT;
}

// m/s is the smaller number, so to get km/h we multiply by 3.6
double to_kmh(double num) {
    return num * COEFFICIENT;
}
