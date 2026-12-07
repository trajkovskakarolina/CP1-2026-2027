/**
 * Week 2 - Tutorial 1 - Constructs: strings (scanf vs fgets)
 *
 * TASK:
 *   1. Create two strings in two different ways and print them.
 *   2. Print a string character by character with a loop.
 *   3. Read a single word with scanf.
 *   4. Read a full line (with spaces) with fgets and remove the '\n' it keeps.
 *
 * Example run:
 *   The greeting: Hello world.
 *   world
 *   Please enter your name: Ana
 *   Your name is: Ana.
 *   Please enter your full name: Ana Turk
 *   Your full name is: Ana Turk.
 */

#include <stdio.h>

int main() {

    // A string in C is an array of chars that ends with the null character '\0'.
    char string1[] = "Hello";                             // '\0' is added automatically
    char string2[] = {'w', 'o', 'r', 'l', 'd', '\0'};     // '\0' added manually

    printf("The greeting: %s %s.\n", string1, string2);

    // We can also print with a loop: print until we reach '\0' (the end)
    for (int i = 0; string2[i] != '\0'; i++)
    {
        printf("%c", string2[i]);
    }
    printf("\n");

    // ---- scanf: reads ONE word (it stops at the first space) ----
    char name[50];
    printf("Please enter your name: ");
    scanf("%s", name);  // EXCEPTION: no & for strings (the array name is already an address, more when we learn about pointers)

    printf("Your name is: %s.\n", name);

    // If you eneterd full name, your last name went to the input buffer
    // Clear the rest of the input buffer (including the Enter key).
    while (getchar() != '\n');

    // ---- fgets: reads the WHOLE line, spaces included ----
    char full_name[50];
    printf("Please enter your full name: ");
    fgets(full_name, sizeof(full_name), stdin);  // WHERE, HOW MANY BYTES, standard input (keyboard)

    // fgets also stores the '\n' from Enter. Replace it with '\0' to remove it.
    for (int i = 0; full_name[i] != '\0'; i++)
    {
        if (full_name[i] == '\n')
        {
            full_name[i] = '\0';
            break;  // the newline is the last character, we can stop
        }
    }

    printf("Your full name is: %s.\n", full_name);

    return 0;
}
