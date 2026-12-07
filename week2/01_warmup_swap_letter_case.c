/**
 * Week 2 - Tutorial 1 - Warmup (part 1)
 *
 * TASK: Define a variable letter, which is of type character.
 * The program reads the value of letter and outputs the opposite case of the letter.
 * If the letter is lowercase, change it to uppercase and vice versa
 * (a -> A | A -> a)
 *
 * Example run:
 *   Please enter a letter: g
 *   The converted letter is: G.
 */

#include <stdio.h>

int main() {

    char letter;  // variable definition

    printf("Please enter a letter: ");
    scanf("%c", &letter);  // store the input at the memory location of letter

    // In the ASCII table every lowercase letter is exactly 32 positions
    // after its uppercase version ('A' = 65, 'a' = 97, 97 - 65 = 32).
    // Note: use >= and <= so that 'A', 'Z', 'a' and 'z' are included too.
    if (letter >= 'A' && letter <= 'Z')  // uppercase letter
    {
        letter = letter + 32;  // to lowercase
    }
    else if (letter >= 'a' && letter <= 'z')  // lowercase letter
    {
        letter -= 32;  // to uppercase (same as letter = letter - 32)
    }
    else  // not a letter at all (digit, symbol, ...)
    {
        printf("Invalid input: please enter a letter.\n");
        return 1;  // non-zero return value = the program ended with an error
    }

    printf("The converted letter is: %c.\n", letter);

    return 0;
}
