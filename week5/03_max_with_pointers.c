/**
 * Week 5 - Pointers: a function that returns a pointer
 *
 * TASK:
 * Write a function
 *     int* max(int* num1, int* num2);
 * which receives the ADDRESSES of two integers and returns the ADDRESS
 * of the bigger one.
 * - Inside the function, print the addresses of num1 and num2.
 * - In main, print the returned address and the value stored there.
 * - Change one of the numbers and call max again. Does the result change?
 *
 * Example run (addresses are different on every computer):
 *   The address of num1: 000000A1B2C3D4EC
 *   The address of num2: 000000A1B2C3D4E8
 *   The address of the bigger number is: 000000A1B2C3D4E8
 *   The bigger value is: 8
 *   The address of num1: 000000A1B2C3D4EC
 *   The address of num2: 000000A1B2C3D4E8
 *   The address of the bigger number is: 000000A1B2C3D4EC
 *   The bigger value is: 10
 *
 * Compile and run:
 *   gcc 03_max_with_pointers.c -o max_pointers
 *   ./max_pointers
 */

#include <stdio.h>

// function declarations
int* max(int* num1, int* num2); // returns the address of the bigger value

int main() {

    int n1 = 5;
    int n2 = 8;

    int* bigger = max(&n1, &n2); // we pass the addresses and get an address back

    printf("The address of the bigger number is: %p\n", bigger);
    printf("The bigger value is: %i\n", *bigger);

    n1 = 10; // now n1 is the bigger one

    bigger = max(&n1, &n2);
    printf("The address of the bigger number is: %p\n", bigger);
    printf("The bigger value is: %i\n", *bigger);

    return 0;
}

// function implementations
int* max(int* num1, int* num2) {

    printf("The address of num1: %p\n", num1);
    printf("The address of num2: %p\n", num2);

    if (*num1 > *num2)  // compare the VALUES
    {
        return num1;    // return an ADDRESS
    }
    else
    {
        return num2;    // return an ADDRESS
    }
}
