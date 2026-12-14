/**
 * Week 5 - Pointers: changing two variables in one function
 *
 * TASK:
 * Write a function
 *     void pointer_processing(char* p1, int* p2);
 * which receives the address of a character and the address of an integer:
 * - if the character is 's', the integer becomes its square (n * n);
 * - if the character is '+', the integer is increased by 1;
 * - otherwise, the character is changed to 'e'.
 * The function returns nothing - it changes the original variables directly.
 * In main, print both variables before and after calling the function.
 *
 * Note: to increase the value through a pointer write (*p2)++
 *       Without the brackets, *p2++ moves the POINTER, not the value!
 *
 * Example runs:
 *   Enter a character and a number: s 10
 *   Original: c=s and n=10
 *   Updated:  c=s and n=100
 *
 *   Enter a character and a number: + 10
 *   Original: c=+ and n=10
 *   Updated:  c=+ and n=11
 *
 *   Enter a character and a number: x 10
 *   Original: c=x and n=10
 *   Updated:  c=e and n=10
 *
 * Compile and run:
 *   gcc 04_pointer_processing.c -o pointer_processing
 *   ./pointer_processing
 */

#include <stdio.h>

// function declarations
void pointer_processing(char* p1, int* p2);

int main() {

    char c;
    int n;

    printf("Enter a character and a number: ");
    scanf(" %c %i", &c, &n);

    printf("Original: c=%c and n=%i\n", c, n);

    pointer_processing(&c, &n); // pass the addresses, so the function can change them

    printf("Updated:  c=%c and n=%i\n", c, n);

    return 0;
}

// function implementations
void pointer_processing(char* p1, int* p2) {

    if (*p1 == 's')
    {
        *p2 = *p2 * *p2; // square of the value at address p2
    }
    else if (*p1 == '+')
    {
        (*p2)++;         // brackets are needed: increase the VALUE, not the pointer
    }
    else
    {
        *p1 = 'e';       // change the character itself
    }
}
