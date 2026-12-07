/**
 * Week 2 - Tutorial 1 - Exercise 6: 2D array of grades (Math and Programming)
 *
 * TASK: Store 4 grades for each of two courses (Math and Programming)
 * in a 2D array and print the average grade for each course.
 *
 * Example output:
 *   The average for Math is 8.500000.
 *   The average for Programming is 10.000000.
 */

#include <stdio.h>

#define COURSES 2  // rows
#define GRADES  4  // columns (grades per course)

int main() {

    int grades[COURSES][GRADES] = {
        {9, 10, 8, 7},     // row 0: Math
        {10, 10, 10, 10}   // row 1: Programming
    };

    // An array of strings, so we can print the course name 
    char course_names[COURSES][20] = {"Math", "Programming"};

    float average;

    for (int i = 0; i < COURSES; i++)  // iterate through the courses
    {
        average = 0;  // reset for every course!

        for (int j = 0; j < GRADES; j++)  // iterate through the grades of course i
        {
            average += grades[i][j];  // at this point "average" holds the sum
        }

        average = average / GRADES;  
        printf("The average for %s is %f.\n", course_names[i], average);
    }

    return 0;
}
