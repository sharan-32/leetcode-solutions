#include <stdio.h>
#include <stdlib.h>

struct ListNode {
    int val;
    struct ListNode *next;
};

// --- LeetCode Solution Function ---
struct ListNode* reverseList(struct ListNode* head) {
    struct ListNode* prev = NULL;
    struct ListNode* curr = head;
    while (curr != NULL) {
        struct ListNode* nextTemp = curr->next;
        curr->next = prev;
        prev = curr;
        curr = nextTemp;
    }
    return prev;
}

// --- Local Test Cases ---
int main() {
    // Test 1: Typical 3-node list (1 -> 2 -> 3)
    struct ListNode n3 = {3, NULL};
    struct ListNode n2 = {2, &n3};
    struct ListNode n1 = {1, &n2};
    struct ListNode* rev = reverseList(&n1);
    printf("Test 1 (Expected: 3 2 1): ");
    while (rev) { printf("%d ", rev->val); rev = rev->next; }
    printf("\n");

    // Test 2: Edge case (NULL empty list)
    printf("Test 2 (Expected: 1 for NULL): %d\n", reverseList(NULL) == NULL);

    return 0;
}