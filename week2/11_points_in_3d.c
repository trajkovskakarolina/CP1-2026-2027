/**
 * Week 2 - Tutorial 1 - Constructs: 2D array (points in 3D)
 *
 * TASK: Store 5 points from 3D space in a 2D array.
 * Each point has three coordinates (x, y, z). Print all points.
 *
 * Example output:
 *   Point 0: (1, 4, 5)
 *   Point 1: (9, 6, 6)
 *   ...
 */

#include <stdio.h>

#define NUM_POINTS 5  // number of points (rows)

int main() {

    // first dimension  -> which point
    // second dimension -> which coordinate (0 = x, 1 = y, 2 = z)
    int points[NUM_POINTS][3] = {
        {1, 4, 5},
        {9, 6, 6},
        {3, 6, 2},
        {5, 7, 8},
        {2, 6, 8}
    };

    for (int i = 0; i < NUM_POINTS; i++)  // iterate through each point
    {
        printf("Point %i: (%i, %i, %i)\n", i, points[i][0], points[i][1], points[i][2]);
    }

    return 0;
}
