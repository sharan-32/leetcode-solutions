#include <stdio.h>

// --- LeetCode Solution Function ---
int maxProfit(int* prices, int pricesSize) {
    int minPrice = prices[0];
    int maxProfit = 0;
    for (int i = 1; i < pricesSize; i++) {
        if (prices[i] < minPrice) {
            minPrice = prices[i];
        } else if (prices[i] - minPrice > maxProfit) {
            maxProfit = prices[i] - minPrice;
        }
    }
    return maxProfit;
}

// --- Local Test Cases ---
int main() {
    // Test 1: Typical case
    int p1[] = {7, 1, 5, 3, 6, 4};
    printf("Test 1 (Expected: 5): %d\n", maxProfit(p1, 6));

    // Test 2: Edge case (strictly decreasing prices -> 0 profit)
    int p2[] = {7, 6, 4, 3, 1};
    printf("Test 2 (Expected: 0): %d\n", maxProfit(p2, 5));

    return 0;
}