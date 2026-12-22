#include <stdlib.h>
#include <string.h>
#include <stdbool.h>

bool isPalindrome(char* s, int left, int right) {
    while (left < right) {
        if (s[left] != s[right]) {
            return false;
        }

        left++;
        right--;
    }

    return true;
}

void backtrack(char* s, int n, int start,
               char** path, int pathSize,
               char*** result, int* returnSize,
               int* returnColumnSizes) {

    // Base case: entire string has been partitioned
    if (start == n) {
        result[*returnSize] = malloc(pathSize * sizeof(char*));

        for (int i = 0; i < pathSize; i++) {
            result[*returnSize][i] =
                malloc((strlen(path[i]) + 1) * sizeof(char));

            strcpy(result[*returnSize][i], path[i]);
        }

        returnColumnSizes[*returnSize] = pathSize;
        (*returnSize)++;

        return;
    }

    // Explore every possible substring
    for (int end = start; end < n; end++) {

        if (isPalindrome(s, start, end)) {
            int length = end - start + 1;

            // Create the palindrome substring
            char* substring = malloc((length + 1) * sizeof(char));

            memcpy(substring, s + start, length);
            substring[length] = '\0';

            // Choose
            path[pathSize] = substring;

            // Explore
            backtrack(s, n, end + 1, path, pathSize + 1,
                      result, returnSize, returnColumnSizes);

            // Undo the choice
            free(substring);
        }
    }
}

char*** partition(char* s, int* returnSize,
                  int** returnColumnSizes) {

    int n = strlen(s);
    int maxPartitions = 1 << (n - 1);

    char*** result = malloc(maxPartitions * sizeof(char**));

    *returnColumnSizes =
        malloc(maxPartitions * sizeof(int));

    char** path = malloc(n * sizeof(char*));

    *returnSize = 0;

    backtrack(s, n, 0, path, 0, result,
              returnSize, *returnColumnSizes);

    free(path);

    return result;
}