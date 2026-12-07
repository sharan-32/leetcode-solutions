## Problem: Binary Search (Easy)

**Link:** https://leetcode.com/problems/binary-search/

### Approach
Used standard iterative binary search with `left` and `right` pointers on the sorted array. Calculated the midpoint each step and eliminated half of the remaining search range until `target` was found or `left > right`.

### Complexity
- Time: O(log n)
- Space: O(1)

### Notes
Writing `mid = left + (right - left) / 2` prevents signed integer overflow on large arrays compared to `(left + right) / 2`.