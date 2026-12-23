#include <stdlib.h>

int** generate(int numRows, int* returnSize,
               int** returnColumnSizes) {

    *returnSize = numRows;

    // Allocate memory for the rows
    int** triangle = malloc(numRows * sizeof(int*));

    // Allocate memory for each row's size
    *returnColumnSizes = malloc(numRows * sizeof(int));

    for (int i = 0; i < numRows; i++) {

        // Each row contains i + 1 elements
        triangle[i] = malloc((i + 1) * sizeof(int));
        (*returnColumnSizes)[i] = i + 1;

        // First and last elements are always 1
        triangle[i][0] = 1;
        triangle[i][i] = 1;

        // Calculate interior elements
        for (int j = 1; j < i; j++) {
            triangle[i][j] = triangle[i - 1][j - 1]
                           + triangle[i - 1][j];
        }
    }

    return triangle;
}