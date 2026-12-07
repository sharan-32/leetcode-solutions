## Problem: Move Zeroes (Easy)

**Link:** https://leetcode.com/problems/move-zeroes/

### Approach
Used a two-pointer in-place swap approach with `insertPos` tracking the next non-zero slot. Whenever a non-zero element was encountered, swapped it with `nums[insertPos]` and incremented `insertPos`.

### Complexity
- Time: O(n)
- Space: O(1)

### Notes
Swapping in a single pass preserves the relative order of all non-zero elements and avoids needing a second loop to fill trailing zeroes.