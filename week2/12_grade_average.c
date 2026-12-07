/**
 * Week 2 - Tutorial 1 - Exercise 4: student grade average
 *
 * TASK: Store a student's grades in an array and print their average.
 *
 * Example output (grades 8, 10, 9):
 *   The grade average is: 9.000000
 */

#include <stdio.h>

#define LEN 3  // number of grades

int main() {

    int grades[LEN] = {8, 10, 9};

    int sum = 0; 
    float avg;

    for (int i = 0; i < LEN; i++)
    {
        sum += grades[i];
    }

    avg = (float) sum / LEN;

    printf("The grade average is: %f\n", avg);

    return 0;
}
