/**
 * Week 3 - Tutorial 1 - Functions: command line arguments
 *
 * TASK: Print how many arguments were passed to the program
 * and print every argument with its position.
 *
 */

#include <stdio.h>

// argc - argument count: how many arguments there are (the program name included)
// argv - argument vector: an array of strings that holds the arguments
int main(int argc, char* argv[]) {

    printf("The number of arguments is: %i.\n", argc);

    // argv[0] is the name of the executable itself,
    // so we start from 1 to print only the arguments the user typed.
    for (int i = 1; i < argc; i++)
    {
        printf("The argument at position %i is: %s.\n", i, argv[i]);
    }

    return 0;
}
