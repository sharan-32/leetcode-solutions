## Problem: Two Sum (Easy)

**Link:** https://leetcode.com/problems/two-sum/

### Approach
Used a nested loop to check every pair of indices `(i, j)` and return the pair whose values add up to `target`. Starting the inner loop at `i + 1` ensures the same index is never used twice.

### Complexity
- Time: O(n^2)
- Space: O(1)

### Notes
Handling duplicate elements like `[3, 3]` works cleanly because `j` starts after `i`. Next time, I can optimize this to `O(n)` time using a hash table.