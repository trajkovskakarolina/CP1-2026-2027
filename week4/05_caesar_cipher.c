/**
 * Week 4 - Functions and strings: encoding / decoding (Caesar cipher)
 *
 * TASK: Write a program which reads a string (a sentence) from the user.
 * Implement two functions:
 *   void encode(char str[], int offset) - shifts every character forward by offset
 *   void decode(char str[], int offset) - shifts every character back by offset
 * Both functions change the string directly, so they return nothing.
 *
 * Example: with offset 5, 't' -> 'y', 'e' -> 'j', 's' -> 'x', so "test" -> "yjxy".
 * Decoding "yjxy" with the same offset gives back "test".
 *
 * Extra 1: Create a user menu (0 = encode, 1 = decode).
 *   What do you want me to encode/decode: test
 *   Set offset: 5
 *   Select option:
 *   0) Encode
 *   1) Decode
 *   0
 *   Encoded: yjxy
 *
 * Extra 2: Allow input via command line arguments:
 *   ./caesar <offset> <option> <text>
 *   ./caesar 5 1 yjxy   ->   Decoded: test
 * If exactly 3 arguments are given, use them; otherwise show the menu.
 *
 * Compile and run:
 *   gcc 05_caesar_cipher.c -o caesar
 *   ./caesar
 *   ./caesar 5 0 test
 */

#include <stdio.h>
#include <stdlib.h> // atoi() - converts a string like "5" to the int 5
#include <string.h> // strcpy(), strlen()

#define MAX_LEN 100

// function declarations
void encode(char str[], int offset);
void decode(char str[], int offset);

// main
int main(int argc, char* argv[]) {

    char input[MAX_LEN];
    int offset;
    int option; // 0 = encode, 1 = decode

    if (argc == 4) // program name + offset + option + text
    {
        // Extra 2: everything comes from the command line.
        // argv[] contains strings, so numbers have to be converted with atoi().
        offset = atoi(argv[1]);
        option = atoi(argv[2]);

        // Make sure the text fits into input before copying it
        if (strlen(argv[3]) >= MAX_LEN)
        {
            printf("The text is too long (max %i characters).\n", MAX_LEN - 1);
            return 1;
        }
        strcpy(input, argv[3]);
    }
    else
    {
        // Extra 1: user menu
        printf("What do you want me to encode/decode: ");
        fgets(input, sizeof(input), stdin); // fgets reads the whole line, including spaces

        // fgets also keeps the '\n' (Enter) at the end - remove it,
        // otherwise the '\n' would be encoded as well
        int len = strlen(input);
        if (len > 0 && input[len - 1] == '\n')
        {
            input[len - 1] = '\0';
        }

        printf("Set offset: ");
        scanf("%i", &offset);

        printf("Select option:\n");
        printf("0) Encode\n");
        printf("1) Decode\n");
        scanf("%i", &option);
    }

    if (option == 0)
    {
        encode(input, offset);
        printf("Encoded: %s\n", input);
    }
    else if (option == 1)
    {
        decode(input, offset);
        printf("Decoded: %s\n", input);
    }
    else
    {
        printf("Invalid option.\n");
        return 1;
    }

    return 0;
}

// function implementations

void encode(char str[], int offset) {
    int i = 0;
    while (str[i] != '\0')
    {
        // chars are stored as numbers (ASCII codes), so we can add to them:
        // 't' is 116, 116 + 5 = 121, which is 'y'
        str[i] += offset;
        i++;
    }
}

void decode(char str[], int offset) {
    int i = 0;
    while (str[i] != '\0')
    {
        // the opposite of encode: subtract the same offset
        str[i] -= offset;
        i++;
    }
}
