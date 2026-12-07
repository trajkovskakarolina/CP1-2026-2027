/**
 * Week 2 - Tutorial 1 - Prime number
 *
 * TASK: Write a programme which tells you whether a number,
 * entered by a user, is a prime number or not.
 * Validate the input.
 *
 * Idea: a prime number has exactly two divisors: 1 and itself.
 *       We count how many numbers between 1 and num divide num.
 *
 * Example run:
 *   Please enter a number: 13
 *   The number is prime.
 */

#include <stdio.h>

int main() {

    int num;
    int counter = 0;  // ALWAYS initialise a counter, otherwise it holds a random value

    printf("Please enter a number: ");
    int correct = scanf("%i", &num);  // scanf returns 1 if it read one integer

    if (correct != 1)
    {
        printf("Invalid input.\n");
        return 1;
    }

    for (int i = 1; i <= num; i++)
    {
        if (num % i == 0)  // % is the remainder: 0 means i divides num
        {
            counter++;  // for prime numbers this happens only twice (1 and num)
        }
    }

    // For 1, 0 and negative numbers counter is not 2, so they are not prime.
    if (counter == 2)
    {
        printf("The number is prime.\n");
    }
    else
    {
        printf("The number is not prime.\n");
    }

    return 0;
}
