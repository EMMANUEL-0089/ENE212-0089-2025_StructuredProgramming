#include <stdio.h>
#include <stdlib.h>

#define ROWS 6
#define COLS 4

    // PSEUDOCODE:
    // 1. Declare a 2D array with 6 rows and 4 columns
    // 2. Initialize each element with a value
    // 3. For each row (0 to 5):
    //      For each column (0 to 3):
    //          Print the element at [row][column]
    //      Move to a new line after each row

    // Step 1 & 2: Create and initialize a 6x4 array
int main(void) {

    int numbers[ROWS][COLS] = {
        { 1,  2,  3,  4},
        { 5,  6,  7,  8},
        { 9, 10, 11, 12},
        {13, 14, 15, 16},
        {17, 18, 19, 20},
        {21, 22, 23, 24}
    };

    // Step 3: Traverse and print each element
    for (int row = 0; row < ROWS; row++) {        // outer loop: rows
        for (int col = 0; col < COLS; col++) {    // inner loop: columns
            printf("%d\t", numbers[row][col]);
        }
        printf("\n");                             // new line after each row
    }

    return 0;
}
