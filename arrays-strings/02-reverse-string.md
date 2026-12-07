## Problem: Reverse String (Easy)

**Link:** https://leetcode.com/problems/reverse-string/

### Approach
Used the two-pointer technique with `left` starting at index `0` and `right` at `sSize - 1`. Swapped characters at both pointers and moved them inward until they met in the middle.

### Complexity
- Time: O(n)
- Space: O(1)

### Notes
Modifying the character array in-place requires no extra memory and safely handles single-character or empty strings without extra boundary checks.