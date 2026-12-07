/**
 * Week 2 - Tutorial 1 - Warmup (part 3): input validation
 *
 * TASK: Write a programme which reads the numbers a (int), b (float) and c (double)
 * and prints out their sum. Validate the input.
 *
 * Example run:
 *   Enter a (int), b (float) and c (double): 1 2.5 3.25
 *   The sum is: 6.750000.
 *
 *   Enter a (int), b (float) and c (double): 1.5 2 3
 *   Error: Invalid input.
 * 
 * OPTIONAL TASK. 
 */

#include <stdio.h>

int main() {

    int a;
    float b;
    double c, sum;  // you can define several variables of the same type at once
    char leftover;  // the character typed right after a

    printf("Enter a (int), b (float) and c (double): ");

    // scanf() returns how many values were stored
    // Bug fix: We read 4 things: a, the character after a, b and c.
    int correct = scanf("%i%c %f %lf", &a, &leftover, &b, &c);

    // Why "leftover"? If the user types 1.5 for a, scanf reads 1 into a
    // and stops at '.'. Then leftover becomes '.', which tells us that a
    // was NOT a whole number. A valid int is followed by a space, tab or Enter.
    if (correct != 4 || (leftover != ' ' && leftover != '\n' && leftover != '\t'))
    {
        printf("Error: Invalid input.\n");
        return 1;  // end the programme with an error code
    }

    sum = a + b + c;  // a and b are automatically converted to double
    printf("The sum is: %lf.\n", sum);

    return 0;
}
