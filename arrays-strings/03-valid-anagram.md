## Problem: Valid Anagram (Easy)

**Link:** https://leetcode.com/problems/valid-anagram/

### Approach
Created a fixed 26-integer frequency array for lowercase English letters. Incremented counts for characters in `s` and decremented for `t` in one pass, then verified that all 26 entries equal zero.

### Complexity
- Time: O(n)
- Space: O(1)

### Notes
Checking `strlen(s) != strlen(t)` at the start immediately eliminates mismatched lengths in `O(1)` comparison after length check.