## Problem: Best Time to Buy and Sell Stock (Easy)

**Link:** https://leetcode.com/problems/best-time-to-buy-and-sell-stock/

### Approach
Tracked the lowest stock price seen so far (`minPrice`) in a single pass through the array. At each day, calculated potential profit (`prices[i] - minPrice`) and updated `maxProfit` whenever a higher profit was found.

### Complexity
- Time: O(n)
- Space: O(1)

### Notes
When prices decrease strictly every day (such as `[7, 6, 4, 3, 1]`), `maxProfit` stays at `0`, avoiding any negative profit return.