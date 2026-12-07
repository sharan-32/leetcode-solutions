## Problem: Reverse Linked List (Easy)

**Link:** https://leetcode.com/problems/reverse-linked-list/

### Approach
Used three pointers (`prev`, `curr`, and `nextTemp`) to iteratively reverse the direction of each node's `next` pointer while traversing the singly linked list from head to tail.

### Complexity
- Time: O(n)
- Space: O(1)

### Notes
Saving `curr->next` in `nextTemp` before reassigning `curr->next = prev` is essential so the remainder of the list is not lost. Empty (`NULL`) lists return `NULL` cleanly.