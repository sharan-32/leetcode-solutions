#include <stdio.h>
#include <string.h>
#include <stdlib.h>

// --- LeetCode Solution Function ---
char* longestCommonPrefix(char** strs, int strsSize) {
    if (strsSize == 0) return "";
    int len = strlen(strs[0]);
    char* prefix = (char*)malloc((len + 1) * sizeof(char));
    strcpy(prefix, strs[0]);

    for (int i = 1; i < strsSize; i++) {
        int j = 0;
        while (prefix[j] && strs[i][j] && prefix[j] == strs[i][j]) {
            j++;
        }
        prefix[j] = '\0';
    }
    return prefix;
}

// --- Local Test Cases ---
int main() {
    // Test 1: Typical case
    char* strs1[] = {"flower", "flow", "flight"};
    char* res1 = longestCommonPrefix(strs1, 3);
    printf("Test 1 (Expected: fl): %s\n", res1);
    free(res1);

    // Test 2: Edge case (no common prefix)
    char* strs2[] = {"dog", "racecar", "car"};
    char* res2 = longestCommonPrefix(strs2, 3);
    printf("Test 2 (Expected: ): '%s'\n", res2);
    free(res2);

    return 0;
}