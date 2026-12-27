
#include <stdlib.h>
#include <string.h>

int* findAnagrams(char* s, char* p, int* returnSize) {
    int n = strlen(s);
    int m = strlen(p);

    *returnSize = 0;

    if (m > n) {
        return NULL;
    }

    int* result = malloc((n - m + 1) * sizeof(int));

    int pCount[26] = {0};
    int sCount[26] = {0};

    // Count characters in p and the first window
    for (int i = 0; i < m; i++) {
        pCount[p[i] - 'a']++;
        sCount[s[i] - 'a']++;
    }

    // Check the first window
    if (memcmp(pCount, sCount, sizeof(pCount)) == 0) {
        result[(*returnSize)++] = 0;
    }

    // Slide the window
    for (int i = m; i < n; i++) {
        // Add the incoming character
        sCount[s[i] - 'a']++;

        // Remove the outgoing character
        sCount[s[i - m] - 'a']--;

        // Check if the window is an anagram
        if (memcmp(pCount, sCount, sizeof(pCount)) == 0) {
            result[(*returnSize)++] = i - m + 1;
        }
    }

    return result;
}
