/**
 * Week 3 - Tutorial 2 - Exercise 10: remove duplicate characters
 *
 * TASK: Remove all duplicate characters from a string,
 * keeping only the first occurrence of each character.
 *
 * Example run:
 *   Enter one word: banana
 *   The word without duplicates: ban.
 */

#include <stdio.h>

int main() {

    char source[100];  // the word the user types
    char dest[100];    // the result: each character only once

    printf("Enter one word: ");
    scanf("%s", source);  // no & for strings

    int dest_len = 0;  // how many characters are already in dest
    int found;         // 1 if the current character is already in dest, else 0

    for (int i = 0; source[i] != '\0'; i++)  // go through every character of source
    {
        found = 0;  // initially we assume it is NOT a duplicate

        // check the characters we have already kept
        for (int j = 0; j < dest_len; j++)
        {
            if (source[i] == dest[j])
            {
                found = 1;
                break;  // leave the inner loop, we already know it is a duplicate
            }
        }

        if (found == 0)  // first time we see this character -> keep it
        {
            dest[dest_len] = source[i];
            dest_len++;
        }
    }

    dest[dest_len] = '\0';  // end the new string

    printf("The word without duplicates: %s.\n", dest);

    return 0;
}
