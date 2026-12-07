#include <stdio.h>
#include <stdbool.h>
#include <string.h>

// --- LeetCode Solution Function ---
bool isAnagram(char* s, char* t) {
    if (strlen(s) != strlen(t)) return false;
    int count[26] = {0};
    for (int i = 0; s[i] != '\0'; i++) {
        count[s[i] - 'a']++;
        count[t[i] - 'a']--;
    }
    for (int i = 0; i < 26; i++) {
        if (count[i] != 0) return false;
    }
    return true;
}

// --- Local Test Cases ---
int main() {
    // Test 1: Typical valid anagram
    printf("Test 1 (Expected: 1): %d\n", isAnagram("anagram", "nagaram"));

    // Test 2: Edge case (different lengths)
    printf("Test 2 (Expected: 0): %d\n", isAnagram("a", "ab"));

    return 0;
}