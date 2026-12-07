## Problem: Longest Common Prefix (Easy)

**Link:** https://leetcode.com/problems/longest-common-prefix/

### Approach
Copied the first string `strs[0]` as the initial candidate prefix and compared it character-by-character against every subsequent string. Truncated the prefix at the first mismatching index.

### Complexity
- Time: O(S)
- Space: O(m)

### Notes
Here `S` is the total number of characters across all strings and `m` is the length of `strs[0]`. Placing `'\0'` at the mismatch position shrinks the C string cleanly without extra allocations.