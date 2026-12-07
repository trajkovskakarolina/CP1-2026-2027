/**
 * Week 2 - Tutorial 1 - Constructs: guessing game
 *
 * TASK: Let the user guess a secret number until they get it right
 * or enter 0 to exit. Practise: #define, while(1), break, goto and switch.
 *
 * Example run:
 *   Guess our secret number (0 for exit): 10
 *   Wrong guess, try again.
 *   Guess our secret number (0 for exit): 42
 *   Congrats! You guessed the number.
 *   P.S. How did you know?
 */

#include <stdio.h>

#define SECRET 42  // a constant

int main() {

    int guess;

    while (1)  // while (true): an infinite loop, we leave it with break or goto
    {
        printf("Guess our secret number (0 for exit): ");
        scanf("%i", &guess);

        if (guess == SECRET)
        {
            printf("Congrats! You guessed the number.\n");
            break;  // jump out of the loop
        }
        else if (guess == 0)
        {
            printf("Thank you for playing!\n");
            // break; would also work here.
            goto PS;  // jump to the label PS (shown for demonstration)
        }
        else
        {
            printf("Wrong guess, try again.\n");
        }
    }

PS:  // a label - the target of the goto above
    printf("P.S. ");

    // switch compares guess with each case
    switch (guess)
    {
    case SECRET:
        printf("How did you know?\n");
        break; 
    case 0:
        printf("Better luck next time.\n");
        break;
    default:    // any other value
        break;
    }

    return 0;
}
