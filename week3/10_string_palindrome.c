/**
 * Week 3 - Tutorial 2 - Exercise 11: string palindrome
 *
 * TASK: Check if a string reads the same forwards and backwards
 * (e.g., "madam"), i.e. check if the string is a palindrome.
 *
 * Idea: compare the first and the last character, then the second and
 * the second-to-last, ... moving towards the middle. If one pair is
 * different, it is not a palindrome.
 *
 * Example run:
 *   Please enter a word: madam
 *   The word madam is a palindrome.
 */

#include <stdio.h>

// Returns the number of characters before '\0' (like strlen from <string.h>)
int get_length(char s[]) {

    int count = 0;

    while (s[count] != '\0')
    {
        count++;
    }

    return count;
}

int main() {

    char str[100];

    printf("Please enter a word: ");
    scanf("%99s", str);

    int start = 0;                    // index of the first character
    int end = get_length(str) - 1;    // index of the last character

    int is_palindrome = 1;  // assume it is, until we find a mismatch

    while (start < end)  // stop when the two indexes meet in the middle
    {
        if (str[start] != str[end])
        {
            is_palindrome = 0;  // we found one pair that is different
            break;
        }

        start++;  // move right
        end--;    // move left
    }

    if (is_palindrome == 1)
    {
        printf("The word %s is a palindrome.\n", str);
    }
    else
    {
        printf("The word %s is not a palindrome.\n", str);
    }

    return 0;
}
