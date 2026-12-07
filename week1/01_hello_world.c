/**
 * Week 1 - Introduction to C
 *
 * TASK: Write your first C program.
 *   1. Print "Hello World!".
 *   2. Define a character variable and print it both as a character (%c)
 *      and as its ASCII code (%i).
 *   3. Read an integer from the user and print it.
 *   4. Read a character from the user and print it.
 *
 * Example run:
 *   Hello World!
 *   This is a letter: A.
 *   This is also a letter: 65.
 *   Please enter a number: 7
 *   You entered the number: 7.
 *   Please enter a character: x
 *   You entered the character: x.
 */

#include <stdio.h>  // gives us printf() and scanf()

int main() {

    printf("Hello World!\n");  // \n moves the cursor to a new line

    /*
       This is a
       multiline comment.
    */

    // A char is stored as a number (its ASCII code).
    char letter = 'A';

    printf("This is a letter: %c.\n", letter);       // %c -> print as a character
    printf("This is also a letter: %i.\n", letter);  // %i -> print as a number (65)

    int number;  // define the variable (reserve space in memory)
    printf("Please enter a number: ");
    scanf("%i", &number);  // & gives the memory address where scanf stores the value
    printf("You entered the number: %i.\n", number);

    // After typing the number the user pressed Enter, so a '\n' is still
    // waiting in the input buffer. getchar() removes it, otherwise the
    // next scanf("%c") would read that '\n' instead of a new character.
    getchar();

    char character;
    printf("Please enter a character: ");
    scanf("%c", &character);
    printf("You entered the character: %c.\n", character);

    return 0;  // 0 means the program finished successfully
}
