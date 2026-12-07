/**
 * Week 4 - Functions and strings: join command line arguments
 *
 * TASK: Write a program which receives any number of words from the command
 * line and joins them into one string (a 1D char array), with one space
 * between every two words. Do NOT use <string.h> - write your own functions:
 *   int  get_len(char str[])               - returns the length of str
 *   void str_copy(char to[], char from[])  - copies from into to
 *   void append(char to[], char from[])    - adds from at the end of to
 *
 * If no words are passed, print a message and end the program.
 *
 * Example run:
 *   ./join Today is nice weather
 *   Number of arguments: 5
 *   Length of the whole string: 21
 *   The joined string: Today is nice weather
 *
 * Remember:
 *   - argc is the number of arguments, INCLUDING the program name.
 *   - argv[0] is the program name, so the real words are argv[1] ... argv[argc - 1].
 *   - Every string ends with '\0'. All three functions walk through the
 *     characters until they reach '\0'.
 *
 * Compile and run:
 *   gcc 04_join_arguments.c -o join
 *   ./join Today is nice weather
 */

#include <stdio.h>

// function declarations
int get_len(char str[]);
void str_copy(char to[], char from[]); // changes "to" directly, so nothing is returned
void append(char to[], char from[]);

// main
int main(int argc, char* argv[]) {

    printf("Number of arguments: %i\n", argc);

    // argc == 1 means only the executable name was given, no words
    if (argc < 2)
    {
        printf("No arguments passed. Example: ./join Hello world\n");
        return 1;
    }

    // Step 1: find how long the joined string will be
    int total_len = 0;
    for (int i = 1; i < argc; i++) // start from 1 to skip the executable name
    {
        total_len += get_len(argv[i]);
    }

    // There are (argc - 1) words, so there are (argc - 2) spaces between them
    total_len += argc - 2;

    // Step 2: create the array. +1 is for the '\0' at the end.
    char joined[total_len + 1];

    // Step 3: copy the first word
    str_copy(joined, argv[1]);

    // Step 4: for every next word, append a space and then the word
    for (int i = 2; i < argc; i++)
    {
        append(joined, " ");
        append(joined, argv[i]);
    }

    printf("Length of the whole string: %i\n", get_len(joined));
    printf("The joined string: %s\n", joined);

    return 0;
}

// function implementations

// Count the characters until we reach '\0'
int get_len(char str[]) {
    int len = 0;
    while (str[len] != '\0')
    {
        len++;
    }
    return len;
}

// Copy every character of "from" into "to", then close the string with '\0'
void str_copy(char to[], char from[]) {
    int i = 0;
    while (from[i] != '\0')
    {
        to[i] = from[i];
        i++;
    }
    to[i] = '\0'; // without this, "to" would not be a valid string
}

// Same as str_copy, but we start writing at the end of "to" instead of at index 0
void append(char to[], char from[]) {

    int end = get_len(to); // the index of the current '\0' in "to"

    int i = 0;
    while (from[i] != '\0')
    {
        to[end + i] = from[i]; // overwrite the old '\0' and continue after it
        i++;
    }
    to[end + i] = '\0'; // put the '\0' at the new end
}
