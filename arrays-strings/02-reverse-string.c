#include <stdio.h>

// --- LeetCode Solution Function ---
void reverseString(char* s, int sSize) {
    int left = 0, right = sSize - 1;
    while (left < right) {
        char temp = s[left];
        s[left] = s[right];
        s[right] = temp;
        left++;
        right--;
    }
}

// --- Local Test Cases ---
int main() {
    // Test 1: Typical case
    char s1[] = {'h', 'e', 'l', 'l', 'o', '\0'};
    reverseString(s1, 5);
    printf("Test 1 (Expected: olleh): %s\n", s1);

    // Test 2: Edge case (single character)
    char s2[] = {'A', '\0'};
    reverseString(s2, 1);
    printf("Test 2 (Expected: A): %s\n", s2);

    return 0;
}