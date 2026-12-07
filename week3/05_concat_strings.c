/**
 * Week 3 - Tutorial 1 - Functions: concat strings
 *
 * TASK: Write the function "void concat_strings(char string1[], char string2[])"
 * which appends string2 at the end of string1 (without using <string.h>).
 *
 * Example output:
 *   Concatenated: Hello World
 */

#include <stdio.h>

// function declaration
void concat_strings(char string1[], char string2[]);

// main
int main() {

    // a must be big enough to hold "Hello" + " World" + '\0'
    char a[50] = "Hello";
    char b[20] = " World";

    concat_strings(a, b);

    // The original a was updated inside concat_strings
    // (arrays are passed by address, more when we learn about pointers), 
    printf("Concatenated: %s\n", a);

    return 0;
}

// function implementation
void concat_strings(char string1[], char string2[]) {

    int i = 0;  // position in string1
    int j = 0;  // position in string2

    // Step 1: find the end of string1 (the position of its '\0')
    while (string1[i] != '\0')
    {
        i++;
    }

    // Step 2: copy every character of string2 starting at that position
    while (string2[j] != '\0')
    {
        string1[i + j] = string2[j];
        j++;
    }

    // Step 3: close the new string - without '\0' printf wouldn't know where it ends
    string1[i + j] = '\0';
}
