/**
 * Week 3 - Tutorial 1 - Functions: swap case
 *
 * TASK: Read a sentence from the user and write the function
 * "void swap_case(char s[])" which turns every lowercase letter into
 * uppercase and every uppercase letter into lowercase.
 *
 * Example run:
 *   Please enter a sentence: Hello World 123
 *   Updated: hELLO wORLD 123
 */

#include <stdio.h>

// function declarations
void swap_case(char s[]);

// main
int main() {

    char str[100];

    printf("Please enter a sentence: ");
    fgets(str, sizeof(str), stdin);  // WHERE, HOW MANY BYTES, standard input

    swap_case(str);

    // Arrays are passed to functions by their address (more when we learn about pointers), 
    // so the function changed the ORIGINAL str. That is why it doesn't need to return anything.
    printf("Updated: %s\n", str);

    return 0;
}

// function implementations
void swap_case(char s[]) {

    // In the ASCII table the distance between every lowercase letter
    // and its uppercase version is 32 ('a' - 'A' == 32).
    for (int i = 0; s[i] != '\0'; i++)
    {
        if (s[i] >= 'a' && s[i] <= 'z')
        {
            s[i] -= 32;  // to uppercase
        }
        else if (s[i] >= 'A' && s[i] <= 'Z')
        {
            s[i] += 32;  // to lowercase
        }
        else if (s[i] == '\n')  // fgets keeps the Enter key at the end of the string
        {
            s[i] = '\0';        // remove it by ending the string here
        }
        // every other character (digits, spaces, symbols) stays the same
    }
}
