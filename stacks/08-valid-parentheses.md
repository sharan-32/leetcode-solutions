## Problem: Valid Parentheses (Easy)

**Link:** https://leetcode.com/problems/valid-parentheses/

### Approach
Simulated a stack using a dynamically allocated character array. Pushed every opening bracket (`(`, `{`, `[`) onto the stack, and popped the top element on each closing bracket to verify that the pair matched.

### Complexity
- Time: O(n)
- Space: O(n)

### Notes
Checking `top == -1` before popping prevents out-of-bounds reads on inputs starting with a closing bracket, and checking `top == -1` at the end catches unclosed opening brackets.