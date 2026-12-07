#include <stdio.h>
#include <stdbool.h>
#include <string.h>
#include <stdlib.h>

// --- LeetCode Solution Function ---
bool isValid(char* s) {
    int n = strlen(s);
    char* stack = (char*)malloc(n * sizeof(char));
    int top = -1;

    for (int i = 0; i < n; i++) {
        char c = s[i];
        if (c == '(' || c == '{' || c == '[') {
            stack[++top] = c;
        } else {
            if (top == -1) {
                free(stack);
                return false;
            }
            char open = stack[top--];
            if ((c == ')' && open != '(') ||
                (c == '}' && open != '{') ||
                (c == ']' && open != '[')) {
                free(stack);
                return false;
            }
        }
    }
    bool valid = (top == -1);
    free(stack);
    return valid;
}

// --- Local Test Cases ---
int main() {
    // Test 1: Typical valid brackets
    printf("Test 1 (Expected: 1): %d\n", isValid("()[]{}"));

    // Test 2: Edge case (single unclosed bracket)
    printf("Test 2 (Expected: 0): %d\n", isValid("("));

    return 0;
}